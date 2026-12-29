// The log of the game. Each line belongs to a category. The names are ours. The network library has a log of its own, see
// NetLog.h.
#pragma once

struct GameLogCategory
{
    int  GetLevel() const { return m_level; }
    bool IsOn(int level) const { bool on = m_isOn[0]; return (on || m_isOn[1] || m_isOn[2]) && level >= GetLevel(); }

    char m_unknown00[9];                                               // +0x00
    bool m_isOn[3];                                                    // +0x09  one for each place that the lines can go to
    char m_unknown0C[0x60];                                            // +0x0c
    int  m_level;                                                      // +0x6c  the lines with at least this level are written
};

class GameLogSource;
// The log for programs, see 0x00474780.
extern bool g_hasBinaryLog;                                            // 0x01268d4c
void StartNewBinaryLog();                                              // 0x00474780
void LockGameLog();                                                    // 0x00471d60
void UnlockGameLog();                                                  // 0x00471d80
void WriteGameLog(GameLogSource* source, const char* format, ...);     // 0x00472900

// One place in the code that writes lines into the log.
class GameLogSource
{
public:
    GameLogSource(int level, const char* category);                    // 0x00473140

    // INLINE: 0043e760 ?IsOn@GameLogSource@@QBE_NXZ
    bool IsOn() const { return m_category->IsOn(m_level); }
    void Print(const char* format) { WriteGameLog(this, format); }
    template <class A> void Print(const char* format, A a) { WriteGameLog(this, format, a); }
    template <class A, class B> void Print(const char* format, A a, B b) { WriteGameLog(this, format, a, b); }
    template <class A, class B, class C> void Print(const char* format, A a, B b, C c) { WriteGameLog(this, format, a, b, c); }
    template <class A, class B, class C, class D, class E, class F> __forceinline void Print(const char* format, const A& a, const B& b, const C& c, const D& d, const E& e, const F& f)
    {
        WriteGameLog(this, format, a, b, c, d, e, f);
    }
    template <class A, class B, class C, class D> void Print(const char* format, A a, B b, C c, D d) { WriteGameLog(this, format, a, b, c, d); }
    template <class A, class B, class C, class D, class E> void Print(const char* format, A a, B b, C c, D d, E e) { WriteGameLog(this, format, a, b, c, d, e); }

private:
    GameLogCategory* m_category;                                       // +0x00
    int              m_level;                                          // +0x04
    GameLogSource*   m_next;                                           // +0x08
};

// Writes a line. The source is made when the line is written for the first time. s_source is volatile because every thread that
// comes to the same line for the first time sets it, inside the lock, while others read it outside of the lock.
#define GAME_LOG_WITH(level, category, statement)                      \
    {                                                                  \
        static GameLogSource* volatile s_source;                       \
        GameLogSource* source = s_source;                              \
        if (!source)                                                   \
        {                                                              \
            LockGameLog();                                             \
            source = s_source;                                         \
            if (!source)                                               \
            {                                                          \
                static GameLogSource s_theSource(level, category);     \
                source = &s_theSource;                                 \
                s_source = source;                                     \
            }                                                          \
            UnlockGameLog();                                           \
        }                                                              \
        if (source->IsOn())                                            \
            statement;                                                 \
    }
#define GAME_LOG(level, category, arguments) GAME_LOG_WITH(level, category, source->Print arguments)
// The same for functions with many lines, where the compiler does not put Print into its caller any more: the arguments begin
// with (source, format.
#define GAME_LOG_TO(level, category, arguments) GAME_LOG_WITH(level, category, WriteGameLog arguments)
