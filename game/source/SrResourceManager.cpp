// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrResourceManager.cpp - the name follows the class, the exe does not give the original one away.
// sr::srResourceManager and the places where it looks for packages, at 0x0071d0d0-0x0071d906 in the exe.
#include "SrResourceManager.h"

extern SharedWString* g_wideRootFolder;                                // 0x01276684

namespace sr
{
extern HeapReference g_effectHeap;                                     // 0x01942e4c
// FUNCTION: 0071d0d0 ?RegisterClass@srResourceManager@sr@@SAXXZ
void srResourceManager::RegisterClass()
{
}

// FUNCTION: 0071d0e0 ?UnregisterClass@srResourceManager@sr@@SAXXZ
void srResourceManager::UnregisterClass()
{
}

// INSTANTIATE: template class ArrayList<sr::ResourceFolder*>;
// INSTANTIATE: template class Array<sr::ResourceFolder*>;
// INLINE: 0071d110 ?GetCount@?$ArrayList@PAVResourceFolder@sr@@@@QBEHXZ
// INLINE: 0071d120 ??A?$Array@PAVResourceFolder@sr@@@@QAEAAPAVResourceFolder@sr@@H@Z
// INLINE: 0071d130 ??0?$Array@PAVResourceFolder@sr@@@@QAE@XZ
// The list of places.
// INLINE: 0071d140 ?RemoveAt@?$ArrayList@PAVResourceFolder@sr@@@@QAEXH@Z
// INLINE: 0071d170 ?GetSize@?$Array@PAVResourceFolder@sr@@@@QBEHXZ
// INLINE: 0071d180 ??A?$ArrayList@PAVResourceFolder@sr@@@@QAEAAPAVResourceFolder@sr@@H@Z
// INLINE: 0071d190 ??1?$Array@PAVResourceFolder@sr@@@@QAE@XZ
// INLINE: 0071d1c0 ?Resize@?$Array@PAVResourceFolder@sr@@@@QAEXHH@Z
// INLINE: 0071d330 ??1?$ArrayList@PAVResourceFolder@sr@@@@QAE@XZ
// INLINE: 0071d4a0 ??0?$ArrayList@PAVResourceFolder@sr@@@@QAE@XZ
// INLINE: 0071d4b0 ?SetCount@?$ArrayList@PAVResourceFolder@sr@@@@QAEXH@Z
// INLINE: 0071d5a0 ?Add@?$ArrayList@PAVResourceFolder@sr@@@@QAEHABQAVResourceFolder@sr@@@Z
// INLINE: 0071d350 ??1ResourceFolder@sr@@QAE@XZ
// INLINE: 0071d570 ??_GResourceFolder@sr@@QAEPAXI@Z

// FUNCTION: 0071d260 ??0ResourceFolder@sr@@QAE@VSharedString@@0_N@Z
ResourceFolder::ResourceFolder(SharedString package, SharedString folder, bool unknown)
{
    m_package = package;
    m_folder = folder;
    m_unknown08 = unknown;
}

// FUNCTION: 0071d3b0 ?GetPath@srResourceManager@sr@@UAE?AVSharedWString@@ABVSharedString@@@Z
SharedWString srResourceManager::GetPath(const SharedString& name)
{
    SharedWString path;
    Format(path, L"%s\\%s", GetRootFolder().GetText(), FromUtf8(name).GetText());
    return path;
}

// FUNCTION: 0071d660 ??0srResourceManager@sr@@QAE@XZ
srResourceManager::srResourceManager()
{
    m_unknown48 = 0.0f;
    g_srResourceManager = this;
    m_folders.Add(new (g_effectHeap) ResourceFolder("game", "resources", false));
}

// FUNCTION: 0071d800 ?GetRootFolder@srResourceManager@sr@@UAE?AVSharedWString@@XZ
SharedWString srResourceManager::GetRootFolder()
{
    return *g_wideRootFolder + L"resources\\";
}

// ORIGINAL BUG: the places move up while they are counted, so every second one stays.
// FUNCTION: 0071d830 ??1srResourceManager@sr@@QAE@XZ
srResourceManager::~srResourceManager()
{
    for (int i = 0; i < m_folders.GetCount(); i++)
    {
        delete m_folders[i];
        m_folders.RemoveAt(i);
    }
}
}
