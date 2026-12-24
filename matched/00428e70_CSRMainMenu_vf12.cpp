// STATUS: MATCH
// DOES: [Menus] Updates the main menu each frame, including the picture of the guide key for the language.
// NAME: CSRMainMenu::Update
typedef long HRESULT;
HRESULT __stdcall XuiElementGetFirstChild(void* h, void** out);
HRESULT __stdcall XuiElementGetChildById(void* h, const wchar_t* id, void** out);
HRESULT __stdcall XuiImageElementSetImagePath(void* h, const wchar_t* path);

struct LangEntry { unsigned lang; int pad[4]; };
extern LangEntry g_langTable[];
extern unsigned char g_curLang;

struct CSRLogo {
  void* vft;
  void* xuiScene;
  void* pcGuideButton;
  void vf12();
};

struct CSRMainMenu : CSRLogo {
  char pad_0c[0x69];
  bool field_75;
  void vf12();
};

// FUNCTION: 00428e70
void CSRMainMenu::vf12() {
  if (!field_75) {
    void* child;
    void* img;
    XuiElementGetFirstChild(pcGuideButton, &child);
    if (child) {
      XuiElementGetChildById(child, L"graphic_GuideButton", &img);
      if (img) {
        XuiElementGetFirstChild(img, &child);
        XuiElementGetChildById(child, L"XuiImage1", &img);
        if (img) {
          const wchar_t* path;
          switch (g_langTable[g_curLang].lang) {
          case 0xc: case 0x10:
            path = L"images\\key_fr-fr_it-it.png";
            break;
          case 7:
            path = L"images\\key_de-de.png";
            break;
          case 0x40a: case 0x80a:
            path = L"images\\key_es-es_es-la.png";
            break;
          default:
            goto done;
          }
          XuiImageElementSetImagePath(img, path);
done:
          field_75 = true;
        }
      }
    }
  }
  CSRLogo::vf12();
}
