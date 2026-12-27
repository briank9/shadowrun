// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetLog.cpp - the name is ours, the exe does not give the original one away.
// The log of the network library: its categories, their levels, and the lines.
// The functions are at 0x006331d0-0x006339f4 in the exe.
#include <stdio.h>
#include <string.h>
#include "NetLog.h"
#include "NetPrint.h"

extern "C"
{
__declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION* section);
__declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* section);
__declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION* section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION* section);
}

namespace Netlib
{
extern Logger*      g_logger;                                          // 0x0153b588
extern LogCategory* g_rootCategory;                                    // 0x0153b58c
static const unsigned kNoLimit = 0x7fffffff;

// FUNCTION: 00633210 ?HandLevelDown@Netlib@@YAXPAVLogCategory@1@0@Z
void HandLevelDown(LogCategory* category, LogCategory* parent)
{
    for (; category; category = category->m_next)
    {
        if (category->m_inheritsLevel)
            category->m_level = parent->m_level;
        if (category->m_firstChild)
            HandLevelDown(category->m_firstChild, category);
    }
}

// FUNCTION: 00633250 ??0Logger@Netlib@@QAE@XZ
Logger::Logger() { g_logger = this; }

// FUNCTION: 00633260 ??1Logger@Netlib@@UAE@XZ
Logger::~Logger() { g_logger = 0; }

// FUNCTION: 00633280 ?Get@Logger@Netlib@@SAPAV12@XZ
Logger* Logger::Get() { return g_logger; }

// FUNCTION: 00633290 ?Exists@Logger@Netlib@@SA_NXZ
bool Logger::Exists() { return g_logger != 0; }

// FUNCTION: 006332a0 ?Lock@Logger@Netlib@@QAEXXZ
void Logger::Lock() { EnterCriticalSection(m_lock); }

// FUNCTION: 006332b0 ?Unlock@Logger@Netlib@@QAEXXZ
void Logger::Unlock() { LeaveCriticalSection(m_lock); }

// Where the lines go. Nobody calls it.
enum LogOutputs
{
    kLogText = 1,
    kLogBinary = 2,
    kLogMemory = 4,
    kLogAll = kLogText | kLogBinary | kLogMemory
};
// FUNCTION: 006332c0 ?ParseLogOutputs@Netlib@@YAHPBD@Z
int ParseLogOutputs(const char* text)
{
    int outputs = kLogAll;
    if (!_stricmp(text, "binary"))
        outputs = kLogBinary;
    else if (!_stricmp(text, "text"))
        outputs = kLogText;
    else if (!_stricmp(text, "memory"))
        outputs = kLogMemory;
    else if (!_stricmp(text, "all"))
        outputs = kLogAll;
    else if (!_stricmp(text, "both"))
        outputs = kLogAll;
    return outputs;
}

// INLINE: 00633340 ??$ToLower@$0BAA@@Netlib@@YAHAAY0BAA@D@Z
template <int kSize>
inline int ToLower(char (&text)[kSize]) { return _strlwr_s(text, kSize); }
// INSTANTIATE: template int Netlib::ToLower<256>(char (&)[256]);

// FUNCTION: 00633360 ??$Print@$0BAA@@Netlib@@YAHAAY0BAA@DPBDZZ
template <int kSize>
int Print(char (&text)[kSize], const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    return vsprintf_s(text, kSize, format, arguments);
}

// INLINE: 00633380 ?PrintInto@Netlib@@YAHPADIPBD0@Z

// FUNCTION: 006333e0 ??0LogCategory@Netlib@@QAE@PBD0@Z
LogCategory::LogCategory(const char* fullName, const char* name)
{
    m_firstChild = 0;
    m_next = 0;
    m_level = 3;
    m_inheritsLevel = true;
    strncpy_s(m_name, 256, name, 256);
    strncpy_s(m_fullName, 256, fullName, 256);
}

// FUNCTION: 00633440 ??_GLogCategory@Netlib@@QAEPAXI@Z
// FUNCTION: 00633490 ?CreateRoot@Logger@Netlib@@CAXXZ
void Logger::CreateRoot()
{
    g_rootCategory = new LogCategory("", "");
    g_rootCategory->m_inheritsLevel = false;
}

// FUNCTION: 006334e0 ?DeleteRoot@Logger@Netlib@@CAXXZ
void Logger::DeleteRoot()
{
    delete g_rootCategory;
    g_rootCategory = 0;
}

// FUNCTION: 00633530 ?FindOrCreate@LogCategory@Netlib@@QAEPAV12@PBDPAV12@@Z
LogCategory* LogCategory::FindOrCreate(const char* path, LogCategory* parent)
{
    const char* rest = path;
    while (*rest && *rest != ':')
        rest++;
    unsigned length = strnlen(path, kNoLimit) - strnlen(rest, kNoLimit);

    Logger::Get()->Lock();
    LogCategory* category = FindChild(path, length);
    if (!category)
    {
        char name[256] = "";
        char fullName[256] = "";
        strncpy_s(name, 256, path, length);
        ToLower(name);
        if (strnlen(m_fullName, kNoLimit) > 0)
            Print(fullName, "%s:%s", m_fullName, name);
        else
            strncpy_s(fullName, 256, name, 256);
        LogCategory* child = new LogCategory(fullName, name);
        child->m_next = m_firstChild;
        child->m_inheritsLevel = true;
        child->m_level = parent->m_level;
        category = child;
        m_firstChild = child;
    }
    Logger::Get()->Unlock();

    while (*rest && *rest == ':')
        rest++;
    if (*rest)
        return category->FindOrCreate(rest, category);
    return category;
}

// FUNCTION: 00633730 ?HandLevelsDown@Netlib@@YAXXZ
void HandLevelsDown() { HandLevelDown(g_rootCategory, 0); }

// FUNCTION: 00633750 ?SetLevel@LogCategory@Netlib@@QAEXH@Z
void LogCategory::SetLevel(int level)
{
    m_level = level;
    m_inheritsLevel = false;
    HandLevelsDown();
}

// FUNCTION: 00633780 ?InheritLevel@LogCategory@Netlib@@QAEXXZ
void LogCategory::InheritLevel()
{
    m_inheritsLevel = true;
    HandLevelsDown();
}

// FUNCTION: 006337a0 ?Log@Netlib@@YAXPAVLogSource@1@PBDZZ
void Log(LogSource* source, const char* format, ...)
{
    char text[256];
    if (g_logger)
    {
        va_list arguments;
        va_start(arguments, format);
        PrintInto(text, 256, format, arguments);
        text[255] = 0;
        g_logger->Write(source->m_level, source->m_category->GetFullName(), text);
    }
}

// FUNCTION: 00633830 ?Startup@Logger@Netlib@@QAEXXZ
void Logger::Startup()
{
    m_lock = (_RTL_CRITICAL_SECTION*)Memory::Get()->Allocate(24, kMemoryCriticalSection);
    InitializeCriticalSection(m_lock);
    CreateRoot();
}

// FUNCTION: 00633860 ?Shutdown@Logger@Netlib@@QAEXXZ
void Logger::Shutdown()
{
    DeleteRoot();
    DeleteCriticalSection(m_lock);
    Memory::Get()->Free(m_lock, kMemoryCriticalSection);
}

// FUNCTION: 00633890 ?GetCategory@Logger@Netlib@@CAPAVLogCategory@2@PBD@Z
LogCategory* Logger::GetCategory(const char* name)
{
    while (*name == ':' && *name)
        ++name;
    unsigned size = strnlen(name, kNoLimit) + 1;
    char* path = (char*)Allocate(size, kMemoryString);
    strcpy_s(path, size, name);
    _strlwr_s(path, size);
    LogCategory* category = g_rootCategory->FindOrCreate(path, g_rootCategory);
    Free(path, kMemoryString);
    return category;
}

// FUNCTION: 00633920 ??0LogSource@Netlib@@QAE@HPBD@Z
LogSource::LogSource(int level, const char* category)
{
    unsigned size = strnlen(category, kNoLimit) + 1;
    char* name = (char*)Allocate(size, kMemoryString);
    strncpy_s(name, size, category, size);
    name[size - 1] = 0;
    _strlwr_s(name, size);
    m_level = level;
    m_category = Logger::GetCategory(name);
    Free(name, kMemoryString);
}

// FUNCTION: 006339a0 ?SetLevel@Logger@Netlib@@UAEXPBDHH@Z
void Logger::SetLevel(const char* category, int level, int) { GetCategory(category)->SetLevel(level); }

// FUNCTION: 006339d0 ?InheritLevel@Logger@Netlib@@UAEXPBD@Z
void Logger::InheritLevel(const char* category) { GetCategory(category)->InheritLevel(); }
}
