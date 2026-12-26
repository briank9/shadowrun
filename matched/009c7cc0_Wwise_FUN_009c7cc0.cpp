// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Audio] Returns the result of a virtual function (number 9) of the sound output, or 0 without an output.
// NAME: Wwise::Sink_Query_009c7cc0
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(); };
extern Obj* g_obj_195afc0;
// FUNCTION: 009c7cc0
int Fn() { Obj* o = g_obj_195afc0; if (o) return o->v9(); return 0; }
