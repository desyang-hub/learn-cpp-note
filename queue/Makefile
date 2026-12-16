all:
	g++ -o main main.cc
	./main

# 单生产者单消费者队列示例（原 SPSCQueue/）
spsc:
	g++ -o spsc_main spsc_queue_main.cpp -lpthread
	./spsc_main

clean:
	rm -f main spsc_main