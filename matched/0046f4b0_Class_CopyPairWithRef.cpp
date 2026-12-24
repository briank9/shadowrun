// STATUS: MATCH
// DOES: [Core] Creates a tree value from a 16-byte key and its record with a shared text.
// NAME: KeyTextPair_Construct_0046f4b0
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Key { unsigned a, b, c, d; };
struct Value {
    unsigned a, b, c, d;
    long* data;
    unsigned length;
};
struct Pair {
    Key key;
    Value value;
    Pair(const Key&, const Value&);
};

// FUNCTION: 0046f4b0
Pair::Pair(const Key& k, const Value& v) {
    key.a = k.a;
    key.b = k.b;
    key.c = k.c;
    key.d = k.d;
    value.a = v.a;
    value.b = v.b;
    value.c = v.c;
    value.d = v.d;
    value.data = v.data;
    if (value.data)
        InterlockedIncrement(value.data - 1);
    value.length = v.length;
}
