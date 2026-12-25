// STATUS: MATCH
// DOES: [Menus] Tells the menu manager the place and size of the picture area and whether to use it; does nothing without a menu manager.
struct View {
  char pad[0x48];
  float x, y, width, height;
  int enabled;
};
extern View* g_view;
extern unsigned char g_enabled;

// FUNCTION: 00410180
void View_SetGlobalRectAndFlag(int width, int height, int x, int y) {
  if (g_view) {
    g_view->x = (float)x;
    g_view->y = (float)y;
    g_view->width = (float)width;
    g_view->height = (float)height;
    g_view->enabled = g_enabled != 0;
  }
}
