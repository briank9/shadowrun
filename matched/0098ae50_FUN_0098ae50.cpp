// STATUS: MATCH
typedef int (__stdcall *Fn98ae50)(int, int, int, int);
extern Fn98ae50 g_fn_0098ae50;

// FUNCTION: 0098ae50
void Call98ae50(unsigned char a, unsigned char b, int* out) {
  *out = g_fn_0098ae50(0, a, b, 0);
}
