// The display of the smartlink, which the menu library of Windows draws. The name of the class comes from the exe, the other names are
// ours. Only what the HUD uses.
#pragma once

class CSRSmartlinkHUD
{
public:
    void* GetElement() const { return m_element; }
    int GetZoomLevel() const { return m_zoomLevel; }
    void SetZoomLevel(int level);                                      // 0x0044f860  plays its animation

private:
    void* m_vtable;                                                    // +0x00
    void* m_element;                                                   // +0x04  as the menu library knows it
    char  m_unknown08[0x50];                                           // +0x08
    int   m_zoomLevel;                                                 // +0x58
};
extern CSRSmartlinkHUD* g_smartlinkHud;                                // 0x011e6fc0

// Asks an element of the menus whether it is shown.
int IsXuiElementShown(void* element);                                  // 0x0078aef0
