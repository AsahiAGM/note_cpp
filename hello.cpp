/*Cの一般的なハローワールド*/
// #include <stdio.h>

// int main(void)
// {
//     printf("\nhello, world!!\n\n");
//     return (0);
// }

/*C++でよく見る出力処理*/
#include <iostream> //プリプロセス:事前処理。コンパイル前に置き換える命令の定義。includeは既に作られているライブラリを引用するための宣言

void Hello(const char *name)
{
    std::cout << "Hello, " << name << "!!" << std::endl;
}

