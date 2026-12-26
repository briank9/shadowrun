// STATUS: MATCH
// DOES: [Core] Runs once at the start of the program: writes four functions (004ca2f0 to 004ca320) of a program state into the table at 01277bc0.
// NAME: Init_StateFunctions_00e85690
// Init_StoreFourHandlers01277bc0: dynamic initializer storing four member-function pointers (most general 16-byte
// representation: the class was incomplete when the pointer type was declared) into a global table.
class Handler;
typedef void (Handler::*HandlerFn)();
struct HandlerTable { HandlerFn a, b, c, d; };
class Handler {
public:
  void f1(); void f2(); void f3(); void f4();
};
extern HandlerTable g_handlers;                       // DAT_01277bc0

// FUNCTION: 00e85690
void Init_StoreFourHandlers() {
  g_handlers.a = &Handler::f1;
  g_handlers.b = &Handler::f2;
  g_handlers.c = &Handler::f3;
  g_handlers.d = &Handler::f4;
}
