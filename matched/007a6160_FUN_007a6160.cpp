// STATUS: 4.8% partial, see log
struct T5 { int v[5]; };
struct D {
    int h;
    T5 t;
    void Set(const int* p1, const T5* p2);
};
// FUNCTION: 007a6160
void D::Set(const int* p1, const T5* p2) { h = *p1; t = *p2; }
