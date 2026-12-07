#include<iostream>
using namespace std;
typedef long long ll;
ll arr[1000005];
int main()
{
	ll n = 0;
	cin >> n;
	for (ll i = 0; i < n; i++) cin >> arr[i];

	ll T = 0;
	cin >> T;
	while (T--)
	{
		ll num = 0;
		cin >> num;
		int left = 0, right = n - 1, ans = -1;
		while (left <= right)
		{
			int tmp = (left + right) / 2;
			if (num > arr[tmp]) right = tmp - 1;      // 降序：num 更大 -> 答案在左边
			else if (num < arr[tmp]) left = tmp + 1;  // 降序：num 更小 -> 答案在右边
			else { ans = tmp; right = tmp - 1; }       // 记录后继续往左找第一次出现
		}
		cout << (ans == -1 ? 0 : ans + 1) << endl;
	}
	return 0;
}
