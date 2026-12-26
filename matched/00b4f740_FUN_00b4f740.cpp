// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Collects the pointers in all entries of an array member.
// NAME: hkPointerCollector_WalkArray_00b4f740
struct Type { int GetStride() const; };
struct Visitor;
int Walk(char* element, const Type* type, Visitor* visitor);

// FUNCTION: 00b4f740
static __declspec(noinline) int WalkArray(char* begin, const Type* type, int count, Visitor* visitor) {
  int stride = type->GetStride();
  int i = 0;
  if (count > 0) {
    char* p = begin;
    do {
      if (Walk(p, type, visitor) == 1) return 1;
      ++i;
      p += stride;
    } while (i < count);
  }
  return 0;
}

struct Array { const Type* type; char* data; int size; };
int VisitArray(const Array& a, Visitor* v) {
  return WalkArray(a.data, a.type, a.size, v);
}
