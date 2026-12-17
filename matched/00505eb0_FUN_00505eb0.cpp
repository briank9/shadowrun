// STATUS: 52.4% original computes the element in edx and loads out into eax after the index; ours reuses eax for the element
// thiscall (out, index): *out = base + index*48 (base is the first member).
struct Arr48_00505eb0 {
  char* base;
  void Elem(void** out, int index);
};

// FUNCTION: 00505eb0
void Arr48_00505eb0::Elem(void** out, int index) { void** o = out ? out : out; *o = base + index * 48; }
