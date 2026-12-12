// STATUS: MATCH
struct C {
  __int64 d;
  C(const C& o) : d(o.d) {}
  C& operator=(const C& o) { d = o.d; return *this; }
};
struct E { float key; int b; int c; C cc; float e; int f; };

// FUNCTION: 0089fdc0
void Swap(E &a, E &b) {
    E tmp(a);
    a = b;
    b = tmp;
}
