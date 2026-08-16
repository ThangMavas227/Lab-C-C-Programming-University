
/**
 * Test Case Generator
 * Usage: ./gen_<ID> [size] [seed]
 *   size ∈ {small, medium, large} (default: small)
 *   seed: integer (default: time-based)
 * Output is printed to stdout in the exact input format.
 */
#include <bits/stdc++.h>
using namespace std;

static uint64_t now_seed() {
    return (uint64_t)chrono::high_resolution_clock::now().time_since_epoch().count();
}

static string arg_or_default(int argc, char** argv, int idx, const string& defv) {
    return (argc > idx ? string(argv[idx]) : defv);
}

static string pick_size(const string& s) {
    string t = s;
    for (auto& c: t) c = tolower(c);
    if (t=="small" || t=="s") return "small";
    if (t=="medium"|| t=="m") return "medium";
    if (t=="large" || t=="l") return "large";
    return "small";
}

static mt19937_64 make_rng(const string& seed_str) {
    if (seed_str=="") return mt19937_64(now_seed());
    uint64_t x=0;
    try { x = stoull(seed_str); } catch(...) { x = now_seed(); }
    return mt19937_64(x);
}

static int rand_int(mt19937_64& rng, int lo, int hi) {
    uniform_int_distribution<int> dist(lo, hi);
    return dist(rng);
}

static long long rand_ll(mt19937_64& rng, long long lo, long long hi) {
    uniform_int_distribution<long long> dist(lo, hi);
    return dist(rng);
}

static double rand_prob(mt19937_64& rng) {
    uniform_real_distribution<double> dist(0.0, 1.0);
    return dist(rng);
}


int main(int argc, char** argv){
    string size = pick_size(arg_or_default(argc, argv, 1, "small"));
    mt19937_64 rng = make_rng(arg_or_default(argc, argv, 2, ""));
    int total = (size=="small"? 20 : size=="medium"? 4000 : 200000);
    int N = rand_int(rng, 0, total);
    int M = total - N;
    vector<long long> A(N), B(M);
    long long cur = 0;
    for (int i=0;i<N;i++){ cur += rand_ll(rng, -5, 10); A[i]=cur; }
    cur = 0;
    for (int i=0;i<M;i++){ cur += rand_ll(rng, -5, 10); B[i]=cur; }
    cout << N << "\n";
    for(int i=0;i<N;i++) cout << A[i] << (i+1==N?'\n':' ');
    cout << M << "\n";
    for(int i=0;i<M;i++) cout << B[i] << (i+1==M?'\n':' ');
    return 0;
}
