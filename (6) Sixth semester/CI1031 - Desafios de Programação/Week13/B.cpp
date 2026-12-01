#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const double EPS = 1e-9;
using pt = complex<double>;
#define px real()
#define py imag()
double dot(pt a, pt b) { return (conj(a) * b).px; }
double cross(pt a, pt b) { return (conj(a) * b).py; }
int sgn(double v) { return (v > -EPS) - (v < EPS); }
int seg_ornt(pt a, pt b, pt c) { return sgn(cross(b - a, c - a)); }

bool on_segment(pt a, pt b, pt p) {
    return sgn(cross(a - p, b - p)) == 0 && sgn(dot(a - p, b - p)) <= 0;
}

ll boundary_points(vector<pair<ll,ll>>& v) {
    ll b = 0; int n = v.size();
    for (int i = 0; i < n; i++) b += __gcd(llabs(v[i].first - v[(i+1)%n].first), llabs(v[i].second - v[(i+1)%n].second));
    return b;
}

ll interior_points(vector<pair<ll,ll>>& v) {
    ll a2 = 0; int n = v.size();
    for (int i = 0; i < n; i++) a2 += v[i].first * v[(i+1)%n].second - v[i].second * v[(i+1)%n].first;
    return (llabs(a2) - boundary_points(v) + 2) / 2;
}

int main(){
    cin.tie(0)->sync_with_stdio(0);

    int n;

    cin >> n;

    vector<pt> ps(n); vector<pair<ll,ll>> v(n);

    for (int i = 0; i < n; i++) {
        ll x, y; cin >> x >> y; ps[i] = pt(x, y); v[i] = {x, y};
    }

    cout << interior_points(v) << " " << boundary_points(v) << "\n";
}