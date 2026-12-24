// STATUS: MATCH
// DOES: [App] Runs one step of the present application state and marks the end of the picture for the graphics card.
// NAME: Adept::Application::RunState
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Color {
    float r, g, b, a;
    Color(float r, float g, float b, float a) : r(r), g(g), b(b), a(a) {}
};
struct Queue { void Wait(void*, int, const Color&); };
struct Manager { char pad[0x1c]; Queue* queue; };
extern Manager* g_manager;
namespace Adept {
struct __multiple_inheritance Application;
struct Action {
    char pad[0x20];
    void (Application::*callback)();
};
struct Base { int field; };
struct Context { int value; };
struct Application : Base, Context {
    char pad[0xcc];
    Action* action;
    void vf17();
};

// FUNCTION: 004cab90
void Application::vf17() {
    (this->*action->callback)();
    Queue* queue = g_manager->queue;
    void* ctx = TlsGetValue(g_tls);
    queue->Wait(ctx, -1, Color(0.0f, 0.75f, 0.75f, 1.0f));
}
}
