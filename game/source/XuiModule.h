// The base class of the manager of the menus: it starts the menu library of Windows (XUI), draws it and ends it. The class name is that of the
// exe, the names of the functions and members are ours.
#pragma once

#include "GameMemory.h"
#include "XuiMessages.h"

extern "C"
{
__declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* counter);
__declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* frequency);
}

// Measures the time between two pictures.
class MenuTimer
{
public:
    // Starts at this moment.
    // INLINE: 00408f20 ?Start@MenuTimer@@QAEXXZ
    void Start()
    {
        QueryPerformanceFrequency(&m_frequency);
        QueryPerformanceCounter(&m_lastCounter);
    }
    // The time in milliseconds since the last call.
    // INLINE: 00408f40 ?GetTime@MenuTimer@@QAEMXZ
    float GetTime()
    {
        __int64 counter;
        QueryPerformanceCounter(&counter);
        double time = (unsigned __int64)(counter - m_lastCounter);
        m_lastCounter = counter;
        return (float)((double)time / m_frequency * 1000.0);
    }

    __int64 m_frequency;                                               // +0x00
    __int64 m_lastCounter;                                             // +0x08
};

class CXuiModule
{
public:
    CXuiModule()
    {
        m_timer.Start();
        m_canvas = 0;
        m_deviceContext = 0;
        m_isStarted = 0;
        m_ownsLibrary = 1;
        m_unknown18 = 0;
        m_unknown30 = 0;
        m_hasDefaultFont = 0;
    }
    // INLINE: 00412570 ??_GCXuiModule@@UAEPAXI@Z
    virtual ~CXuiModule() {}

    // Ends the library.
    // INLINE: 00409070 ?Uninit@CXuiModule@@UAEXXZ
    virtual void Uninit()
    {
        if (m_canvas)
        {
            XuiDestroyObject(m_canvas);
            m_canvas = 0;
        }
        UnregisterClasses();
        if (m_ownsLibrary)
        {
            if (m_deviceContext)
            {
                XuiRenderDestroyDC(m_deviceContext);
                m_deviceContext = 0;
            }
            if (m_isStarted)
                XuiUninit();
            XuiRenderUninit();
        }
        m_isStarted = 0;
    }
    // Moves all animations on.
    // INLINE: 004090e0 ?UpdateBy@CXuiModule@@UAEXM@Z
    virtual void UpdateBy(float time)
    {
        BeforeUpdate();
        XuiAnimRun(time);
    }
    // INLINE: 004090c0 ?Update@CXuiModule@@UAEXXZ
    virtual void Update() { UpdateBy(m_timer.GetTime()); }
    // INLINE: 00409100 ?BeforeUpdate@CXuiModule@@UAEHXZ
    virtual int BeforeUpdate() { return 0; }
    // Draws everything below the canvas and shows it.
    // INLINE: 00409110 ?Render@CXuiModule@@UAEHXZ
    virtual int Render()
    {
        int result = XuiRenderBegin(m_deviceContext, 0xff000000);
        if (result < 0)
            return result;
        MenuMessage message;
        RenderMessageData content;
        SetRenderMessage(&message, &content, m_deviceContext, 0xffffffff, 1);
        XuiSendMessage(m_canvas, &message);
        XuiRenderEnd(m_deviceContext);
        XuiRenderPresent(m_deviceContext, 0, 0, 0);
        return 0;
    }
    // For a new graphics device.
    // INLINE: 004092b0 ?CreateDevice@CXuiModule@@UAEHPAVDirect3DDevice@DirectX@@PAUPresentParameters@3@P6GH0PB_WPAUPictureInfo@sr@@PAPAVTexture@3@@Z@Z
    virtual int CreateDevice(DirectX::Direct3DDevice* device, DirectX::PresentParameters* parameters, MenuPictureFunction loadPicture)
    {
        if (m_deviceContext == 0)
        {
            int result = XuiRenderInitShared(device, parameters, loadPicture);
            if (result < 0)
                return result;
            result = XuiRenderCreateDC(&m_deviceContext);
            if (result < 0)
            {
                XuiRenderUninit();
                return result;
            }
        }
        return 0;
    }
    // INLINE: 004092f0 ?ResetDevice@CXuiModule@@UAEHXZ
    virtual int ResetDevice() { return 0; }
    // INLINE: 00409300 ?LoseDevice@CXuiModule@@UAEXXZ
    virtual void LoseDevice() {}
    // Gives up what belongs to the graphics device.
    // INLINE: 00409310 ?DestroyDevice@CXuiModule@@UAEXXZ
    virtual void DestroyDevice()
    {
        if (m_canvas)
            XuiElementDiscardResources(m_canvas, -1);
        if (m_deviceContext)
        {
            XuiRenderDestroyDC(m_deviceContext);
            m_deviceContext = 0;
        }
        XuiRenderUninit();
    }
    // The classes that the menu files can use.
    virtual int RegisterClasses() = 0;
    virtual int UnregisterClasses() = 0;
    // The element that holds all others, as large as the picture.
    // INLINE: 00409210 ?CreateMainCanvas@CXuiModule@@UAEHXZ
    virtual int CreateMainCanvas()
    {
        if (!m_isStarted)
            return kMenuUnexpected;
        if (m_canvas)
            return kMenuUnexpected;
        unsigned width, height;
        int result = XuiRenderGetBackBufferSize(m_deviceContext, &width, &height);
        if (result < 0)
            return result;
        result = XuiCreateObject(L"XuiCanvas", &m_canvas);
        if (result < 0)
            return result;
        result = XuiElementSetBounds(m_canvas, (float)width, (float)height);
        if (result < 0)
            return result;
        return 0;
    }

    // Starts the library; 0 for the usual parameters.
    // Starts the library for drawing with this device as well. Nobody calls it.
    // INLINE: 004125a0 ?InitShared@CXuiModule@@QAEHPAVDirect3DDevice@DirectX@@PAUPresentParameters@3@P6GH0PB_WPAUPictureInfo@sr@@PAPAVTexture@3@@ZPAUMenuStartParameters@@@Z
    int InitShared(DirectX::Direct3DDevice* device, DirectX::PresentParameters* parameters, MenuPictureFunction loadPicture,
                   MenuStartParameters* startParameters)
    {
        int result = XuiRenderInitShared(device, parameters, loadPicture);
        if (result < 0)
            return result;
        result = Init(startParameters);
        if (result < 0)
            XuiRenderUninit();
        return result;
    }
    // Starts the library when this object owns it, registers the classes and makes the canvas. Takes everything back when something fails.
    // INLINE: 00408fc0 ?Init@CXuiModule@@QAEHPAUMenuStartParameters@@@Z
    int Init(MenuStartParameters* parameters)
    {
        if (m_ownsLibrary)
        {
            MenuDrawContext* context = &m_deviceContext;
            if (*context == 0)
            {
                int result = XuiRenderCreateDC(context);
                if (result < 0)
                    return result;
            }
            MenuStartParameters usual;
            if (!parameters)
            {
                memset(&usual, 0, sizeof(usual));
                usual.m_size = sizeof(usual);
                parameters = &usual;
            }
            int result = XuiInit(parameters);
            if (result < 0)
            {
                XuiRenderDestroyDC(*context);
                *context = 0;
                return result;
            }
        }
        m_isStarted = 1;
        int result = RegisterClasses();
        if (result < 0)
        {
            Uninit();
            return result;
        }
        result = CreateMainCanvas();
        if (result < 0)
        {
            Uninit();
            return result;
        }
        return 0;
    }
    // The font for all texts that do not ask for one.
    // INLINE: 00409170 ?RegisterDefaultFont@CXuiModule@@QAEHPB_W0HM0@Z
    int RegisterDefaultFont(const wchar_t* name, const wchar_t* file, int unknown, float scale, const wchar_t* otherFont)
    {
        MenuFont font = { name, file, unknown, scale, otherFont };
        int result = XuiRegisterTypeface(&font, 1);
        if (result < 0)
            return result;
        m_hasDefaultFont = 1;
        return 0;
    }
    // Makes a font known to the library.
    // INLINE: 004091d0 ?RegisterFont@CXuiModule@@QAEHPB_W0HM0@Z
    int RegisterFont(const wchar_t* name, const wchar_t* file, int unknown, float scale, const wchar_t* otherFont)
    {
        MenuFont font = { name, file, unknown, scale, otherFont };
        return XuiRegisterTypeface(&font, 0);
    }

    // The class starts with 4 free bytes after the pointer to the virtual functions, because of the 64-bit numbers of the timer.
    MenuElement     m_canvas;                                          // +0x08
    MenuDrawContext m_deviceContext;                                     // +0x0c
    int             m_isStarted;                                       // +0x10
    int             m_ownsLibrary;                                     // +0x14  always 1
    int             m_unknown18;                                       // +0x18
    MenuTimer       m_timer;                                           // +0x20
    int             m_unknown30;                                       // +0x30
    int             m_hasDefaultFont;                                  // +0x34
};
