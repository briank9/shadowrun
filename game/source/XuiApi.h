// The functions of the menu library of Windows (XUI) that the menus call. The names of the functions are those of its documentation, the
// struct is described from what the exe does with it.
#pragma once

#include <string.h>

typedef struct MenuElementHandle* MenuElement;

// A message to an element of a menu.
struct MenuMessage
{
    enum
    {
        kRender = 0, kGetSize = 0x06, kCanTakeFocus = 0x0b, kNotice = 0x0e, kAnimationEnd = 0x0f, kIsShown = 0x11, kShow = 0x12, kInit = 0x13, kTransitionEnd = 0x1a, kShown = 0x1e, kGetText = 0x22, kSetText = 0x23, kTimer = 0x27,
        kIsEnabled = 0x7d2, kGetSelection = 0x7d7, kSetSelection = 0x7d8, kGetItemCount = 0x7dc, kSetItemCount = 0x7dd, kPress = 0x7e5, kGetItemText = 0x7df, kGetItemPicture = 0x7e1,
        kGetItemCheck = 0x7e3, kSetItemCheck = 0x7e4, kGetItemValue = 0x7e8, kSetItemValue = 0x7e9, kNavigate = 0x7e6, kAnswer = 0x7ec, kMouseOver = 0x802, kShowItem = 0x8000000
    };

    unsigned long m_size;                                              // +0x00  of this struct
    unsigned long m_id;                                                // +0x04
    int           m_isHandled;                                         // +0x08  a guess
    unsigned long m_dataSize;                                          // +0x0c
    void*         m_data;                                              // +0x10
};

// What a kNotice says.
struct MenuNotice
{
    enum { kPressed = 1, kGotFocus = 2, kLostFocus = 3, kSelectionChanged = 4, kCheckChanged = 6, kSliderChanged = 0x0b };

    unsigned long m_kind;                                              // +0x00
    MenuElement   m_source;                                            // +0x04  the object that it happened to
    MenuElement   m_target;                                            // +0x08  a guess
    void*         m_data;                                              // +0x0c
};

// A class that menu files can use, as the program describes it to the library.
struct MenuClass
{
    unsigned long  m_size;                                             // +0x00  always 0
    const wchar_t* m_name;                                             // +0x04
    const wchar_t* m_baseName;                                         // +0x08
    int (__stdcall* m_receive)(MenuElement element, MenuMessage* message, void* object); // +0x0c
    int (__stdcall* m_create)(MenuElement element, void** object);     // +0x10
    int (__stdcall* m_destroy)(void* object);                          // +0x14
    const void*    m_properties;                                       // +0x18
    unsigned long  m_numProperties;                                    // +0x1c
};
typedef struct MenuClassEntry* MenuClassHandle;

enum { kMenuUnexpected = 0x8000ffff, kMenuOutOfMemory = 0x8007000e, kMenuFailed = 0x80004005, kMenuNotHandled = 0x80300011, kMenuNotFound = 0x80300017 };

// How the library is started.
struct MenuStartParameters
{
    int m_size;                                                        // +0x00  of this struct
    int m_unknown04;                                                   // +0x04
    int m_unknown08;                                                   // +0x08
};

// A font for the library. A font can have another one that gives the characters it does not have itself.
struct MenuFont
{
    const wchar_t* m_name;                                             // +0x00
    const wchar_t* m_file;                                             // +0x04
    int            m_unknown08;                                        // +0x08
    float          m_scale;                                            // +0x0c
    const wchar_t* m_otherFont;                                        // +0x10
};

// A key of the keyboard or a button of a controller for the library.
struct MenuKey
{
    enum { kDown = 1, kUp = 2, kShift = 8, kControl = 0x10, kAlternate = 0x20 };
    enum { kAllUsers = 0xff };

    unsigned short m_key;                                              // +0x00  a key code of Windows, or the number of the button
    unsigned short m_character;                                        // +0x02
    unsigned short m_flags;                                            // +0x04
    unsigned char  m_user;                                             // +0x06
};

// What the mouse did, as the library sends it to the elements. The names are guesses.
struct MenuMouse
{
    int m_unknown00[3];                                                // +0x00
    int m_x, m_y;                                                      // +0x0c
    int m_unknown14[3];                                                // +0x14
};

typedef struct MenuDrawContextHandle* MenuDrawContext;

// How the picture of the menus is moved and scaled.
struct MenuMatrix
{
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

namespace DirectX
{
class Direct3DDevice;
class Texture;
struct PresentParameters;
}
namespace sr { struct PictureInfo; }

// A function that gets the picture of a path.
typedef int (__stdcall* MenuPictureFunction)(DirectX::Direct3DDevice* device, const wchar_t* path, sr::PictureInfo* info, DirectX::Texture** texture);

extern "C"
{
int __stdcall XuiRegisterClass(const MenuClass* menuClass, MenuClassHandle* handle);       // 0x00b7bad7
int __stdcall XuiInit(const MenuStartParameters* parameters);          // 0x00b7db4e
void __stdcall XuiUninit();                                            // 0x00b7cb2f
int __stdcall XuiSetLocale(const wchar_t* language);                   // 0x00b75c8a
int __stdcall XuiCreateObject(const wchar_t* className, MenuElement* element); // 0x00b7bcff
int __stdcall XuiDestroyObject(MenuElement element);                   // 0x00b7bd38
MenuClassHandle __stdcall XuiFindClass(const wchar_t* name);           // 0x00b7acff
MenuClassHandle __stdcall XuiGetObjectClass(MenuElement element);      // 0x00b755d5
// The object of the game that stands behind the element; the second one: the part of it that belongs to a class.
int __stdcall XuiObjectFromHandle(MenuElement element, void** object); // 0x00b75505
MenuElement __stdcall XuiDynamicCast(MenuElement element, MenuClassHandle menuClass);      // 0x00b75b31
int __stdcall XuiClassDerivesFrom(MenuClassHandle menuClass, MenuClassHandle baseClass);   // 0x00b77ca5
// Moves the animations on by this many milliseconds, and calls the timers that are due.
void __stdcall XuiAnimRun(float time);                                 // 0x00b7f130
void __stdcall XuiTimersRun();                                         // 0x00b855a7
int __stdcall XuiRegisterTypeface(const MenuFont* font, int isDefault); // 0x00b7f9b0
int __stdcall XuiUnregisterTypeface(const wchar_t* name);              // 0x00b7f829
// The looks of all controls.
int __stdcall XuiLoadVisualFromFile(const wchar_t* path, const wchar_t* prefix);           // 0x00b8518d
int __stdcall XuiFreeVisuals(const wchar_t* prefix);                   // 0x00b85097
int __stdcall XuiSceneCreate(const wchar_t* path, const wchar_t* file, void* data, MenuElement* scene, unsigned flags);    // 0x00b83ec3
// The place of an element in the tree of the scene, and its name.
int __stdcall XuiElementGetParent(MenuElement element, MenuElement* parent);               // 0x00b81065
int __stdcall XuiElementGetFirstChild(MenuElement element, MenuElement* child);            // 0x00b810a1
int __stdcall XuiElementGetNext(MenuElement element, MenuElement* next);                   // 0x00b81119
int __stdcall XuiElementGetChildById(MenuElement element, const wchar_t* name, MenuElement* child);      // 0x00b813d2
int __stdcall XuiElementGetId(MenuElement element, const wchar_t** name);                  // 0x00b813a5
int __stdcall XuiElementSetBounds(MenuElement element, float width, float height);         // 0x00b83298
int __stdcall XuiElementDiscardResources(MenuElement element, int which);                  // 0x00b8173a
MenuElement __stdcall XuiElementGetFocus();                            // 0x00b8099a
// The element that has the focus of this user; 255 for any user.
MenuElement __stdcall XuiElementGetUserFocus(unsigned char user);      // 0x00b809a0
int __stdcall XuiElementHasFocus(MenuElement element);                 // 0x00b80a16
int __stdcall XuiElementSetFocus(MenuElement element);                 // 0x00b809bb
// Whether the element or one in it has the focus; gives the focus to the first one that can take it.
int __stdcall XuiElementTreeHasFocus(MenuElement element);             // 0x00b82cd5
int __stdcall XuiElementInitFocus(MenuElement element, int unknown);   // 0x00b84861
// The neighbor of a control.
MenuElement __stdcall XuiControlGetNavigation(MenuElement element, int direction, int unknown1, int unknown2);   // 0x00b83085
int __stdcall XuiProcessInput(const MenuKey* key);                     // 0x00b82d9e
// A message of Windows about the mouse in the form of the library, and its way to the elements.
int __stdcall XuiTranslateMouseMessage(void* window, MenuMessage* message, MenuMouse* mouse, unsigned windowMessage, unsigned wParam, long lParam);  // 0x00b8599a
int __stdcall XuiSendMouseMessage(MenuElement element, MenuMessage* message);              // 0x00b85aec
int __stdcall XuiRenderInitShared(DirectX::Direct3DDevice* device, DirectX::PresentParameters* parameters, MenuPictureFunction loadPicture);  // 0x00ba5c6c
void __stdcall XuiRenderUninit();                                      // 0x00ba5e27
int __stdcall XuiRenderCreateDC(MenuDrawContext* context);             // 0x00ba5e5a
int __stdcall XuiRenderDestroyDC(MenuDrawContext context);             // 0x00ba47d5
int __stdcall XuiRenderGetBackBufferSize(MenuDrawContext context, unsigned* width, unsigned* height);    // 0x00ba4737
int __stdcall XuiRenderBegin(MenuDrawContext context, unsigned color); // 0x00ba67a3
int __stdcall XuiRenderEnd(MenuDrawContext context);                   // 0x00ba4720
int __stdcall XuiRenderPresent(MenuDrawContext context, const void* source, const void* target, void* window);  // 0x00ba477a
int __stdcall XuiRenderGetViewTransform(MenuDrawContext context, MenuMatrix* matrix);      // 0x00ba4851
int __stdcall XuiRenderSetViewTransform(MenuDrawContext context, const MenuMatrix* matrix); // 0x00ba5efb
// Not understood: hands the value on to function 30 of the one object that draws.
void __stdcall XuiRenderUnknown30(int value);                          // 0x00ba4b06
void __stdcall XuiSetTextureLoader(MenuPictureFunction function);      // 0x00ba4712
// The library's own functions for getting a picture.
int __stdcall XuiLoadPicture(DirectX::Direct3DDevice* device, const wchar_t* path, sr::PictureInfo* info, DirectX::Texture** texture);   // 0x00ba6951
int __stdcall XuiLoadPictureAtStart(DirectX::Direct3DDevice* device, const wchar_t* path, sr::PictureInfo* info, DirectX::Texture** texture);  // 0x00ba72b0
int __stdcall XuiUnregisterClass(const wchar_t* name);                 // 0x00b7bc80
int __stdcall XuiKillTimer(MenuElement element, unsigned timer);       // 0x00b8551d
// Plays the looks of a control between two named pictures, then again from the one in the middle. 0 when it has none of these names.
int __stdcall XuiControlPlayVisualRange(MenuElement element, const wchar_t* start, const wchar_t* loopStart, const wchar_t* end);  // 0x00b82f00
// The animations of a scene that comes in, and of one that comes back.
int __stdcall XuiScenePlayToTransition(MenuElement scene);             // 0x00b84354
int __stdcall XuiScenePlayBackToTransition(MenuElement scene);         // 0x00b8432d
int __stdcall XuiSendMessage(MenuElement element, MenuMessage* message);                   // 0x00b7adf4
int __stdcall XuiElementFindNamedFrame(MenuElement element, const wchar_t* name, int* frame); // 0x00b816c7
int __stdcall XuiElementPlayTimeline(MenuElement element, int startFrame, int initialFrame, int stopFrame, int isLoop, int isRecursive); // 0x00b81691
}

// Empties a message and sets its number.
static __declspec(noinline) void InitMessage(MenuMessage* message, unsigned long id)
{
    memset(message, 0, sizeof(*message));
    message->m_size = sizeof(*message);
    message->m_id = id;
}

static __declspec(noinline) void SetMessageData(MenuMessage* message, void* data, unsigned long size)
{
    message->m_data = data;
    memset(data, 0, size);
    message->m_dataSize = size;
}

// The message that a screen gets when it is opened again with other data.
struct InitMessageData
{
    const void* m_data;                                                // +0x00
};
// Prepares the message that gives a screen other data.
static __declspec(noinline) void SetInitMessage(MenuMessage* message, InitMessageData* content, const void* data)
{
    InitMessage(message, MenuMessage::kInit);
    SetMessageData(message, content, sizeof(*content));
    content->m_data = data;
}
