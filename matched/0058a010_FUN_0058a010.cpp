// STATUS: MATCH
// DOES: [Core] Changes the length of a list of entries with a shared text and a number; new entries are empty.
// vector<T>::resize(n) { resize(n, T()); } - T has a user copy ctor and dtor, so the arg is built in place
struct T { int a; int b; T() : a(0) {} T(const T&); ~T(); };
struct V { void resize(unsigned n, T v); void resize(unsigned n); };
// FUNCTION: 0058a010 ?resize@V@@QAEXI@Z
void V::resize(unsigned n) { resize(n, T()); }
