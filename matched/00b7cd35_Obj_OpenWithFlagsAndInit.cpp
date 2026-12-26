// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Loads a menu file and creates its objects, puts the translated texts in and, if asked to, refreshes the tree; destroys everything again on an error.
// NAME: XuiLoadSceneFile_00b7cd35
typedef long HRESULT;
struct Chunk;
struct Obj;

HRESULT __stdcall Loader_ParseBixuChunk(const wchar_t* path, Chunk** out);              // 0x00b98845
HRESULT __stdcall Wrap_CreateAndStoreHandle(Chunk* c, Obj** out, int a, int b, int d);   // 0x00b84c34
HRESULT __stdcall UI_SetTextByName(Obj* o, const wchar_t* path);                         // 0x00b7b785
void __stdcall Ui_ResolveOrCreateEntry(Obj* o, int a, int b);                             // 0x00b7c9db
HRESULT __stdcall Tree_RecurseAndRefreshByName(Obj* o, int a);                            // 0x00b8353d
void __stdcall Handle_ValidateAndFinalize(Obj* o);                                        // 0x00b7bd38
void __stdcall Node_DestroyRecursive(Chunk* c);                                           // 0x00b97288
void __stdcall SafeFree_Object(Chunk* p);                                                 // 0x00427720
extern int g_designMode;                                                                  // 0x019872a0

static __forceinline void FreeChunk(Chunk* c)
{
  if (c != 0) {
    Node_DestroyRecursive(c);
    SafeFree_Object(c);
  }
}

// FUNCTION: 00b7cd35
HRESULT __stdcall Obj_OpenWithFlagsAndInit(const wchar_t* path, Obj** out, int refresh, unsigned flags)
{
  if (path == 0 || out == 0)
    return 0x80070057;
  *out = 0;
  Obj* obj = 0;
  Chunk* chunk;
  HRESULT hr = Loader_ParseBixuChunk(path, &chunk);
  if (hr < 0)
    return hr;
  hr = Wrap_CreateAndStoreHandle(chunk, &obj, 0, ~flags & 1, 0);
  if (hr >= 0) {
    hr = UI_SetTextByName(obj, path);
    if (hr >= 0) {
      if (g_designMode != 0)
        Ui_ResolveOrCreateEntry(obj, 0, 0);
      if (refresh == 0)
        goto ok;
      hr = Tree_RecurseAndRefreshByName(obj, 0);
    }
    if (hr < 0) {
      Handle_ValidateAndFinalize(obj);
    } else {
ok:
      *out = obj;
    }
  }
done:
  FreeChunk(chunk);
  return hr;
}
