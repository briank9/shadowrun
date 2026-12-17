// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Elem {
    int key;
    char pad[4];
};
struct Iter {
    Elem* p;
    Iter() {}
};
struct Arr {
    int pad0;
    Elem* begin;
    Elem* end;
    Iter Wwise_FUN_0099ca70(int key);
};

// FUNCTION: 0099ca70
Iter Arr::Wwise_FUN_0099ca70(int key) {
    Iter it;
    it.p = begin;
    Iter itEnd;
    itEnd.p = end;
    for (; it.p != itEnd.p; ++it.p) {
        if (it.p->key == key)
            break;
    }
    return it;
}
