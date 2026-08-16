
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
    int L = (size=="small"? 30 : size=="medium"? 2000 : 200000);
    string pool = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string s; s.reserve(L);
    // Create some blocks to ensure repeated patterns exist
    while((int)s.size()<L){
        int block = rand_int(rng, 1, min(20, L-(int)s.size()));
        char c = pool[rand_int(rng,0,(int)pool.size()-1)];
        for(int i=0;i<block;i++) s.push_back(c);
        if(rand_prob(rng)<0.4){
            // inject a unique run
            int u = rand_int(rng,1,min(10,L-(int)s.size()));
            for(int i=0;i<u;i++){
                char d = pool[rand_int(rng,0,(int)pool.size()-1)];
                s.push_back(d);
            }
        }
    }
    if ((int)s.size()>L) s.resize(L);
    cout << s << "\n";
    return 0;
}
