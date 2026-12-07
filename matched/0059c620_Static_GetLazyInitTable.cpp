// STATUS: MATCH
struct T { float d[12]; };
const T& Src() throw();
// FUNCTION: 0059c620
const T& Get() { static T v = Src(); return v; }
