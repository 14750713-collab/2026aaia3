// week14-1 hard.cpp SOIT108_ADVANCE_009B
// 大位王, 最高位數, 去掉負號
// 不要用這種寫法
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	if (N<0) N = -N;
	int ans;
	while (N>0){
		ans = N%10;
		N=N/10;
	}
	cout << ans <<"\n";
}
