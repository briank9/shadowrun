// STATUS: MATCH
// DOES: [Menus] Shuts the menus down: clears the scene lists, runs the shutdown of the menu manager, unloads the resources and destroys the manager.
struct Shell {
  virtual void Del(int flags);
  virtual void Shutdown();
  void ClearLists();
};
extern Shell* g_shell;
void __stdcall Ordinal652(int n);
void __stdcall UnloadByName(int n);
void ClearHandle();
// FUNCTION: 00421e20
int Shell_ShutdownScreen() {
  Ordinal652(2);
  g_shell->ClearLists();
  g_shell->Shutdown();
  UnloadByName(0);
  ClearHandle();
  if (g_shell) g_shell->Del(1);
  g_shell = 0;
  return 0;
}