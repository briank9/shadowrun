// STATUS: MATCH
// DOES: [Rendering] Destroys the class entry of the camera and the clock it uses and clears the pointers to them.
struct Singleton {
  virtual ~Singleton();
};
extern Singleton* g_singleton_a;                       // DAT_01279920
extern Singleton* g_singleton_b;                       // DAT_01279928

// FUNCTION: 0053d010
void Global_ReleaseSingletons_Pair(void) {
  delete g_singleton_a;
  g_singleton_a = 0;
  delete g_singleton_b;
  g_singleton_b = 0;
}
