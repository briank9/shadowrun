// The log of the network library. Each line belongs to a category such as "network:status"; a category with a colon stands
// below the one before the colon. The name Logger is that of the exe, LogCategory comes from the names of the memory.
#pragma once

#include <string.h>
#include "NetMemory.h"

struct _RTL_CRITICAL_SECTION;

namespace Netlib
{
class LogCategory
{
public:
    LogCategory(const char* fullName, const char* name);               // 0x006333e0
    // INLINE: 006331e0 ??1LogCategory@Netlib@@QAE@XZ
    ~LogCategory()
    {
        LogCategory* child = m_firstChild;
        while (child)
        {
            LogCategory* next = child->m_next;
            delete child;
            child = next;
        }
    }

    // INLINE: 006333a0 ??2LogCategory@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryLogCategory); }
    // INLINE: 006333c0 ??3LogCategory@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryLogCategory); }

    // INLINE: 006331d0 ?GetFullName@LogCategory@Netlib@@QBEPBDXZ
    const char* GetFullName() const { return m_fullName; }
    int GetLevel() const { return m_level; }

    // The category below this one with the given path, such as "status:detail". Makes it when it is not there yet.
    LogCategory* FindOrCreate(const char* path, LogCategory* parent);  // 0x00633530
    __forceinline LogCategory* FindChild(const char* name, unsigned length) const
    {
        for (LogCategory* child = m_firstChild; child; child = child->m_next)
            if (strncmp(child->m_name, name, length) == 0 && child->m_name[length] == 0)
                return child;
        return 0;
    }
    // Both hand the levels down to the categories below.
    void SetLevel(int level);
    void InheritLevel();

    LogCategory* m_firstChild;                                         // +0x000
    LogCategory* m_next;                                               // +0x004
    char         m_name[256];                                          // +0x008
    char         m_fullName[256];                                      // +0x108  with the names of all categories above
    bool         m_inheritsLevel;                                      // +0x208
    int          m_level;                                              // +0x20c  the lines with at least this level are written
};

// One place in the code that writes lines into the log.
class LogSource
{
public:
    LogSource(int level, const char* category);                        // 0x00633920

    bool IsOn() const { return m_level >= m_category->GetLevel(); }

    int          m_unknown00;                                          // +0x00
    LogCategory* m_category;                                           // +0x04
    int          m_level;                                              // +0x08
};
void Log(LogSource* source, const char* format, ...);                  // 0x006337a0

class Logger
{
public:
    Logger();
    // The program that uses the library writes the lines somewhere.
    virtual void Write(int level, const char* category, const char* text) = 0;
    virtual void Flush() = 0;
    ~Logger();
    virtual void SetLevel(const char* category, int level, int unknown);
    virtual void InheritLevel(const char* category);

    void Startup();
    void Shutdown();
    void Lock();
    void Unlock();

    static Logger* Get();
    static bool Exists();

private:
    static void CreateRoot();
    static void DeleteRoot();
    static LogCategory* GetCategory(const char* name);

    friend class LogSource;
    friend class Bitstream;                                            // asks for the level of a category

    _RTL_CRITICAL_SECTION* m_lock;                                     // +0x04
};
}

// Writes a line. The source is made when the line is written for the first time.
// The pointer is volatile, because another thread can reach the same line at the same time and set it first; it is read again under the
// lock for that reason. It also makes cl keep variables that nobody reads in the functions around the log lines.
#define NETLIB_LOG(level, category, arguments)                         \
    {                                                                  \
        static Netlib::LogSource* volatile s_source;                   \
        Netlib::LogSource* source = s_source;                          \
        if (!source)                                                   \
        {                                                              \
            Netlib::Logger::Get()->Lock();                             \
            source = s_source;                                         \
            if (!source)                                               \
            {                                                          \
                static Netlib::LogSource s_theSource(level, category); \
                source = &s_theSource;                                 \
                s_source = source;                                     \
            }                                                          \
            Netlib::Logger::Get()->Unlock();                           \
        }                                                              \
        if (source->IsOn())                                            \
            Netlib::Log arguments;                                     \
    }
