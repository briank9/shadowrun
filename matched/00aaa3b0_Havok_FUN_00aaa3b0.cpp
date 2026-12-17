// STATUS: MATCH
struct Vecx { int* data; int count; void Push(int* p); };
// FUNCTION: 00aaa3b0
void Vecx::Push(int* p) { data[count] = *p; count++; }
