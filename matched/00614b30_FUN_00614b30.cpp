// STATUS: MATCH
// DOES: [Physics] Destroys the class object of the rigid bodies and two more global physics objects.
struct A1 { virtual ~A1(); };
struct B2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual ~B2(); };
struct C3 { virtual ~C3(); };
extern A1* g_a;
extern B2* g_b;
extern C3* g_c;
// FUNCTION: 00614b30
void Cleanup_614b30() {
  if (g_a) delete g_a;
  g_a = 0;
  if (g_b) delete g_b;
  g_b = 0;
  if (g_c) delete g_c;
  g_c = 0;
}
