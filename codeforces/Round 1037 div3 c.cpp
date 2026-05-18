#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while(t --)
  {
    int n,k;
  cin >> n >> k;
  vector<int>a(n);
  for(int i = 0;i < n;i ++) cin >> a[i];
  int x = a[-- k];
  sort(a.begin(),a.end());
  int need = 1;//水位
  bool f = true;
  // cout << x << endl;
  for(int i = 0;i < n;i ++)
  {
    if(a[i] <= x) continue;

    if(a[i] - x - 1 <= x - need)
    {
      need += a[i] - x;
      x = a[i];
      // cout << x << endl;
      // cout << need << endl;
    }
    else
    {
      f = false;
      break;
    }
  }
  if(f) cout << "YES" << endl;
  else cout << "NO" << endl;
  }
  return 0;
}
