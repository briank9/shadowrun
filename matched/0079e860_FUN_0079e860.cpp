// STATUS: MATCH
// DOES: [Containers] Changes the number of 20-byte entries of a list.
// NOTE: the original passes a 20-byte object by value that it never fills in.
struct T { int a[5]; };
struct Obj { int Callee(int a, T t); int Fn(int a); };
// FUNCTION: 0079e860
int Obj::Fn(int a) {
    T t; return Callee(a, t);
}
