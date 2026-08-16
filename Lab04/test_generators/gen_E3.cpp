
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


static char rnd_alnum(mt19937_64& rng){
    int t = rand_int(rng,0,35);
    return (t<10)? char('0'+t) : char('a'+(t-10));
}
int main(int argc, char** argv){
    string size = pick_size(arg_or_default(argc, argv, 1, "small"));
    mt19937_64 rng = make_rng(arg_or_default(argc, argv, 2, ""));
    int L = (size=="small"? 40 : size=="medium"? 800 : 100000);
    bool make_pal = rand_prob(rng) < 0.5;
    string s; s.reserve(L);
    if(make_pal){
        // Build a palindrome with random non-alnum noise inserted
        int core = max(1, L - L/3);
        string t; t.reserve(core);
        for(int i=0;i<core/2;i++) t.push_back(rnd_alnum(rng));
        string mid = (core%2? string(1,rnd_alnum(rng)) : string());
        string rev = t; reverse(rev.begin(), rev.end());
        string corepal = t + mid + rev;
        // insert punctuation/spaces randomly
        string noise = " ,.:;!?()-_";
        int i=0;
        for(char c: corepal){
            if(rand_prob(rng) < 0.2) s.push_back(noise[rand_int(rng,0,(int)noise.size()-1)]);
            // sometimes uppercase
            if(rand_prob(rng) < 0.3 && isalpha(c)) s.push_back((char)toupper(c));
            else s.push_back(c);
            if(rand_prob(rng) < 0.2) s.push_back(noise[rand_int(rng,0,(int)noise.size()-1)]);
            i++;
        }
    }else{
        // random noisy string
        string pool = "abcdefghijklmnopqrstuvwxyz0123456789 ,.:;!?()-_";
        for(int i=0;i<L;i++) s.push_back(pool[rand_int(rng,0,(int)pool.size()-1)]);
    }
    cout << s << "\n";
    return 0;
}
