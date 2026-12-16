# PowerShellProfile

PowerShell 用户配置文件（非 C++）：在 Windows PowerShell 中模拟常用 Linux 命令，方便日常使用。

核心知识点：
- 设置 UTF-8 输出/输入编码（`[Console]::OutputEncoding` 与 `$OutputEncoding`），避免中文乱码
- 用 PowerShell 函数实现 Linux 命令等价物：`which`、`ln`（基于 `mklink`）、`touch`、`head`、`tail`、`wc`、`df`、`tree`、`grep`
- `tree`/部分命令通过转发 `cmd` 原生命令实现

文件说明：
- `profile.ps1`：完整配置文件，可直接放入 `$PROFILE` 或 dot-source 加载

使用方式：将文件内容合并到你的 PowerShell profile（`notepad $PROFILE`），或执行 `. .\profile.ps1` 临时加载。