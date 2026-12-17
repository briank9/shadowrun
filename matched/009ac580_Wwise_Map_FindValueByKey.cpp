// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ac580
// STATUS: MATCH

struct Pair {
    int key;
    int val;
};

struct Obj {
    int pad0;
    Pair* begin;
    Pair* end;
    int* Find(int key) {
        Pair* it = begin;
        while (it != end) {
            if (it->key == key) break;
            ++it;
        }
        if (it != end) return &it->val;
        return 0;
    }
};

int* (Obj::*g_keep)(int) = &Obj::Find;
