#include <iostream>
#define ll long long
using namespace std;

void NumberSpiral(ll y, ll x) {
    ll ans;
    if (y > x) {
        ll base = (y - 1) * (y - 1);
        if (y%2==1) {
            ans=base+x;
        }else{
            ans=base+2*y-x;
        }
    }else{
        ll base =(x-1)*(x-1);
        if (x%2 == 0){
            ans = base+y;
        } else {
            ans=base+2*x-y;
        }
    }
    cout<<ans<<endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll y, x;
        cin >> y >> x;
        NumberSpiral(y, x);
    }
    return 0;
}
