// STATUS: MATCH
// DOES: [HUD] Creates a copy of a list entry of the buy screen.
// NAME: BuyListEntry_CopyConstruct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct SharedString {
    long* data;
    SharedString(const SharedString& other) : data(other.data)
    {
        if (data)
            InterlockedIncrement(data - 1);
    }
};
struct Value {
    int data;
    Value(const Value&);
};
struct Obj {
    int a, b;
    SharedString first, second;
    int c, d, e;
    Value value;
    int f, g;
    bool enabled;
    Obj(const Obj&);
};

// FUNCTION: 00922ac0
Obj::Obj(const Obj& other)
    : a(other.a), b(other.b), first(other.first), second(other.second),
      c(other.c), d(other.d), e(other.e), value(other.value),
      f(other.f), g(other.g), enabled(other.enabled)
{
}
