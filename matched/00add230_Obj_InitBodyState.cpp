// STATUS: MATCH
// DOES: [Physics] Prepares the working block of a thread: world, simulation, number of the thread and the settings of the solver.
// NAME: hkMtThreadStructure_Init
struct Words { int w[16]; };
struct Body {
  char pad0[0x68]; Words* src;
  char pad1[0x190-0x6c]; int m190[4]; int m1a0[4];
};
struct Motor { int d; void Copy(int* a, int* b); };
struct State {
  Body* body; int f4; int f8; int pad;
  Words words;
  Motor motor;
  State* Init(Body* b, int a2, int a3);
};
// FUNCTION: 00add230
State* State::Init(Body* b, int a2, int a3) {
  body = b;
  f4 = a2;
  f8 = a3;
  words = *b->src;
  motor.Copy(b->m1a0, b->m190);
  return this;
}

