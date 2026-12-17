// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Elem {
    int key;
};
struct Iter {
    Elem* p;
    Iter() {}
};
struct Arr {
    int pad0;
    Elem* begin;
    Elem* end;
    Iter Wwise_FUN_0099f700(int key);
};

// FUNCTION: 0099f700
Iter Arr::Wwise_FUN_0099f700(int key) {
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
