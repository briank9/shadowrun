// STATUS: MATCH
// DOES: [Core] Stores a value, a shared text and a yes or no value in the object.
// void Set(a_, b, c): a = a_; sub.Init(b) on the member at +4; flag (byte at +8) = (c != 0)
struct Sub { int s; void Init(int x); };
struct Thing { int a; Sub sub; unsigned char flag; void Set(int a_, int b, int c); };
// FUNCTION: 004b5d30
void Thing::Set(int a_, int b, int c) {
    a = a_;
    sub.Init(b);
    flag = c != 0;
}
