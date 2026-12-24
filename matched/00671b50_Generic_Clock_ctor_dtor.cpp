// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Core] Creates a clock, on request as a part of another clock.
// NAME: Generic::Clock::Clock
struct Clock {
  virtual ~Clock();
  Clock* parent;
  Clock* next;
  Clock* children;
  int field_14;
  double field_18;
  double field_20;
  Clock(Clock* p);
};

// FUNCTION: 00671b50
Clock::Clock(Clock* param_2) {
  parent = param_2;
  children = 0;
  field_14 = 1;
  if (param_2 != 0) {
    next = param_2->children;
    param_2->children = this;
  }
  field_18 = 0.0;
  field_20 = 0.0;
}
