#include<iostream>
using namespace std;
typedef long long ll;
ll arr[1000005];
int main()
{
	ios::sync_with_stdio(false);
	ll n = 0;
	cin >> n;
	for (ll i = 0; i < n; i++) cin >> arr[i];
	ll T = 0;
	cin >> T;
	while (T--)
	{
		ll num = 0;
		cin >> num;
		int left = 0, right = n - 1;
		while (left < right)
		{
			int tmp = (left + right) / 2;
			if (num < arr[tmp]) left = tmp + 1;   // 降序：num 更小 -> 往右
			else right = tmp;
		}
		if (arr[left] == num) cout << left + 1 << '\n';
		else cout << 0 << '\n';
	}
	return 0;
}
