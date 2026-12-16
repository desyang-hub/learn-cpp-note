/**
 * @FilePath     : /learn-cpp-note/queue/spsc_queue_main.cpp
 * @Description  :  
 * @Author       : desyang
 * @Date         : 2026-06-15 10:35:48
 * @LastEditors  : desyang
 * @LastEditTime : 2026-06-15 10:56:32
**/
#include "SPSCQueue.hpp"
#include <thread>
#include <unistd.h>
#include <iostream>

SPSCQueue<size_t> que(16);
std::atomic<bool> is_close_{false};

void Productor() {
    for (int i = 0; i < 5; ++i) {
        // sleep(2);
        while (!que.push(i));
    }
}

void Consumer() {
    size_t d;
    // 先消费完队列中剩余数据，再在队列空且已关闭时退出
    while (true) {
        if (que.pop(d)) {
            std::cout << "Consume value: " << d << std::endl;
        } else if (is_close_) {
            break;
        }
    }
}

int main(int argc, char const *argv[])
{

    std::thread productor(Productor);
    std::thread consumer(Consumer);

    if (productor.joinable())
        productor.join();

    is_close_ = true;

    if (consumer.joinable())
        consumer.join();

    return 0;
}
