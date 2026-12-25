// STATUS: MATCH
// NAME: Elemental::RasterizerElemental::EndSceneAndRestoreViewport
// DOES: [Rendering] Ends the drawing of a picture and sets the viewport to that of the present render target.
// Calls the cdecl helper at 0x531200, then tail-jumps to the thiscall at 0x53a8f0 on the global object at 0x1279898.
namespace Elemental {
struct RasterizerElemental {
  void vf1A();
};
}
struct RasterizerTarget {
  void Run();
};
extern RasterizerTarget* g_rasterizerObj_1279898;
void __cdecl Helper_531200();

// FUNCTION: 0057ead0
void Elemental::RasterizerElemental::vf1A() {
  Helper_531200();
  g_rasterizerObj_1279898->Run();
}
