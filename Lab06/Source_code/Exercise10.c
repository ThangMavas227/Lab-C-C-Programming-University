#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 1000003 


int keys[TABLE_SIZE];
int counts[TABLE_SIZE];
char used[TABLE_SIZE];

int hashFunction(int key) {
    unsigned int k = (unsigned int)key; 
    return k % TABLE_SIZE;
}

void insert(int key) {
    int idx = hashFunction(key);
    
    while (used[idx]) {
        if (keys[idx] == key) {
            counts[idx]++;
            return;
        }
        idx++; 
        if (idx >= TABLE_SIZE) idx = 0; 
    }
    keys[idx] = key;
    counts[idx] = 1;
    used[idx] = 1;
}

int getCount(int key) {
    int idx = hashFunction(key);
    
    while (used[idx]) {
        if (keys[idx] == key) {
            return counts[idx];
        }
        idx++;
        if (idx >= TABLE_SIZE) idx = 0;
    }
    return 0;
}

int main() {
    int n, q;
    if (scanf("%d%d", &n, &q) != 2) return 0;

    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        insert(val);
    }

    while (q--) {
        int type, val;
        scanf("%d%d", &type, &val);
        
        if (type == 1) {
            insert(val);
        } else {
            printf("%d\n", getCount(val));
        }
    }
    
    return 0;
}