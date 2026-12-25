// STATUS: MATCH
// DOES: [AI] Returns a static matrix without turn and move, which is made at the first call.
struct T { float d[12]; };
const T& Src() throw();
// FUNCTION: 0059c620
const T& Get() { static T v = Src(); return v; }
