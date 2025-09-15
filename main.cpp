#include "user_setting.h"

void Hello(const char *name);

int main(void)
{
    Hello(NAME);

    //std::cout << "1," << "2," << "3," << "4," << 5 << std::endl;
    /*iostreamは型が違う入力も全部自動で変換して出力してくれる */

    return (0); //明示的に書かない場合、main関数はデフォルトで 0 を返すようになっている
    /*他の関数の場合は返り値が void でない限り、必ずreturnに値が無ければエラーとなる*/
}