// The two programs with which the makers of the game kept the versions of their files: Source Depot and SourceSafe.
// The game can ask them for the right to change a file. Written from the calls in the exe; what a function without a name
// does is not known.
#pragma once

#include "GrowingArray.h"
#include "SharedString.h"

struct ComId
{
    unsigned long  m_1;
    unsigned short m_2, m_3;
    unsigned char  m_4[8];
};

// A value of any type for COM. Only texts are used here.
struct ComValue
{
    enum { kText = 8 };

    unsigned short m_type;                                             // +0x00
    unsigned short m_unknown02[3];
    wchar_t*       m_text;                                             // +0x08  from SysAllocStringLen
};

// Lists the parts of a result, by their number.
struct ISDVariables
{
    virtual void Vf00() = 0; virtual void Vf01() = 0; virtual void Vf02() = 0; virtual void Vf03() = 0; virtual void Vf04() = 0;
    virtual void Vf05() = 0;
    virtual long __stdcall Get(int number, const char** name, const char** value, int unknown, int* isWide) = 0;
};

// The names of these interfaces are in the type information of the exe, the one above and all functions have ours.
struct __declspec(novtable) ISDClientUser
{
    virtual long __stdcall QueryInterface(const ComId& id, void** result) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall WriteText(const void* text, unsigned size) = 0;
    virtual long __stdcall WriteBinary(const void* data, unsigned size) = 0;
    virtual long __stdcall AddInfo(int level, const char* text) = 0;
    virtual long __stdcall AddWarning(int level, const char* text, int unknown) = 0;
    virtual long __stdcall AddError(const char* text) = 0;
    virtual long __stdcall AddResult(ISDVariables* variables) = 0;
    virtual long __stdcall Finish() = 0;
};
struct __declspec(novtable) ISDActionUser
{
    virtual long __stdcall QueryInterface(const ComId& id, void** result) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall Vf03(int, int, int, int, int, int) = 0;
    virtual long __stdcall Vf04(int, int) = 0;
    virtual long __stdcall Vf05(int, int, int) = 0;
    virtual long __stdcall Vf06(int, int, int, int, int, int) = 0;
};
struct __declspec(novtable) ISDInputUser
{
    virtual long __stdcall QueryInterface(const ComId& id, void** result) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall GetPassword(ComValue* answer) = 0;
    virtual long __stdcall Ask(const char* question, ComValue* answer, int unknown) = 0;
    virtual long __stdcall Vf05(int) = 0;
    virtual long __stdcall ShowError(const char* text) = 0;
};

// A connection to Source Depot. The name is ours.
struct SourceDepot
{
    virtual long __stdcall QueryInterface(const ComId& id, void** result) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall SetUser(ISDClientUser* user) = 0;
    virtual void Vf04() = 0; virtual void Vf05() = 0; virtual void Vf06() = 0;
    virtual long __stdcall Run(const char* command, ISDClientUser* user, int unknown) = 0;
    virtual void __stdcall Disconnect() = 0;
    virtual void Vf09() = 0; virtual void Vf0A() = 0; virtual void Vf0B() = 0; virtual void Vf0C() = 0; virtual void Vf0D() = 0;
    virtual void Vf0E() = 0; virtual void Vf0F() = 0; virtual void Vf10() = 0; virtual void Vf11() = 0; virtual void Vf12() = 0;
    virtual void Vf13() = 0; virtual void Vf14() = 0; virtual void Vf15() = 0; virtual void Vf16() = 0; virtual void Vf17() = 0;
    virtual void Vf18() = 0; virtual void Vf19() = 0; virtual void Vf1A() = 0; virtual void Vf1B() = 0; virtual void Vf1C() = 0;
    virtual void Vf1D() = 0; virtual void Vf1E() = 0; virtual void Vf1F() = 0; virtual void Vf20() = 0; virtual void Vf21() = 0;
    virtual long __stdcall Connect(const char* options, int unknown) = 0;
};

// A file of SourceSafe, and the data base with all of them. The names are ours.
struct SourceSafeFile
{
    virtual long __stdcall QueryInterface(const ComId& id, void** result) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual void Vf03() = 0; virtual void Vf04() = 0; virtual void Vf05() = 0; virtual void Vf06() = 0; virtual void Vf07() = 0;
    virtual void Vf08() = 0; virtual void Vf09() = 0; virtual void Vf0A() = 0; virtual void Vf0B() = 0; virtual void Vf0C() = 0;
    virtual void Vf0D() = 0; virtual void Vf0E() = 0; virtual void Vf0F() = 0; virtual void Vf10() = 0; virtual void Vf11() = 0;
    virtual void Vf12() = 0; virtual void Vf13() = 0; virtual void Vf14() = 0;
    virtual long __stdcall CheckOut(const wchar_t* comment, const wchar_t* path, int flags) = 0;
};
struct SourceSafe
{
    virtual long __stdcall QueryInterface(const ComId& id, void** result) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual void Vf03() = 0; virtual void Vf04() = 0; virtual void Vf05() = 0; virtual void Vf06() = 0; virtual void Vf07() = 0;
    virtual void Vf08() = 0; virtual void Vf09() = 0; virtual void Vf0A() = 0; virtual void Vf0B() = 0; virtual void Vf0C() = 0;
    virtual long __stdcall FindFile(const wchar_t* path, int unknown, SourceSafeFile** file) = 0;
};

namespace IO
{
// A line of an answer.
// INLINE: 0048c080 ??1SourceDepotMessage@IO@@QAE@XZ
// INLINE: 0048c270 ??0SourceDepotMessage@IO@@QAE@ABU01@@Z
struct SourceDepotMessage
{
    // INLINE: 0048b600 ??0SourceDepotMessage@IO@@QAE@XZ
    SourceDepotMessage() {}

    int          m_level;                                              // +0x00
    SharedString m_text;                                               // +0x04
    bool         m_unknown08;                                          // +0x08
};
// A name and what belongs to it.
// INLINE: 0048b570 ??4SourceDepotVariable@IO@@QAEAAU01@ABU01@@Z
// INLINE: 0048c110 ??1SourceDepotVariable@IO@@QAE@XZ
// INLINE: 0048c2a0 ??0SourceDepotVariable@IO@@QAE@ABU01@@Z
struct SourceDepotVariable
{
    // INLINE: 0048b610 ??0SourceDepotVariable@IO@@QAE@XZ
    SourceDepotVariable() {}
    // INLINE: 004b63b0 ?Set@SourceDepotVariable@IO@@QAEXPBD0H@Z
    void Set(const char* name, const char* value, int isWide)
    {
        m_name = name;
        Format(m_value, isWide ? "%S" : "%s", value);
    }

    SharedString m_name;                                               // +0x00
    SharedString m_value;                                              // +0x04
};
typedef GrowingArray<SourceDepotVariable> SourceDepotResult;
}

// The arrays of this file. Which of the two copies of SetMinCapacity 0x004b6130 and 0x004b6140 and which of the four
// constructors belongs to which type cannot be seen.
// INLINE: 0048b530 ??0?$GrowingArray@USourceDepotMessage@IO@@@@QAE@XZ
// INLINE: 0048b540 ??0?$GrowingArray@VSharedString@@@@QAE@XZ
// INLINE: 0048b550 ??0?$GrowingArray@USourceDepotVariable@IO@@@@QAE@XZ
// INLINE: 0048b560 ??0?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QAE@XZ
// INLINE: 0048c010 ?Free@?$GrowingArray@VSharedString@@@@QAEXXZ
// INLINE: 0048c0b0 ?Shrink@?$GrowingArray@VSharedString@@@@QAEXH@Z
// INLINE: 0048c170 ?Reserve@?$GrowingArray@VSharedString@@@@QAEXH@Z
// INLINE: 0048c8c0 ?Grow@?$GrowingArray@VSharedString@@@@QAEXH@Z
// INLINE: 0048cc70 ?Resize@?$GrowingArray@VSharedString@@@@QAEXH@Z
// INLINE: 004b6140 ?SetMinCapacity@?$GrowingArray@VSharedString@@@@QAEXH@Z
// INSTANTIATE: template class GrowingArray<SharedString>;
// INLINE: 0048b160 ??A?$GrowingArray@USourceDepotMessage@IO@@@@QAEAAUSourceDepotMessage@IO@@H@Z
// INLINE: 0048c860 ?Shrink@?$GrowingArray@USourceDepotMessage@IO@@@@QAEXH@Z
// INLINE: 0048c930 ?Reserve@?$GrowingArray@USourceDepotMessage@IO@@@@QAEXH@Z
// INLINE: 0048cc00 ?Free@?$GrowingArray@USourceDepotMessage@IO@@@@QAEXXZ
// INLINE: 0048cca0 ?Grow@?$GrowingArray@USourceDepotMessage@IO@@@@QAEXH@Z
// INLINE: 0048cdc0 ?Resize@?$GrowingArray@USourceDepotMessage@IO@@@@QAEXH@Z
// INLINE: 004b6130 ?SetMinCapacity@?$GrowingArray@USourceDepotMessage@IO@@@@QAEXH@Z
// INSTANTIATE: template class GrowingArray<IO::SourceDepotMessage>;
// INLINE: 0048ca40 ?Shrink@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXH@Z
// INLINE: 0048cac0 ?Reserve@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXH@Z
// INLINE: 0048cce0 ?Free@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXXZ
// INLINE: 0048cd70 ?Grow@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXH@Z
// INLINE: 0048ce00 ?Resize@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXH@Z
// INLINE: 0048cf20 ?Assign@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXPBUSourceDepotVariable@IO@@H@Z
// INLINE: 0048cf90 ?Assign@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXABV1@@Z
// INLINE: 0048d1c0 ??0?$GrowingArray@USourceDepotVariable@IO@@@@QAE@ABV0@@Z
// INLINE: 004b6180 ??A?$GrowingArray@USourceDepotVariable@IO@@@@QAEAAUSourceDepotVariable@IO@@H@Z
// INLINE: 004b6190 ?GetSize@?$GrowingArray@USourceDepotVariable@IO@@@@QBEHXZ
// INLINE: 004b61a0 ?SetMinCapacity@?$GrowingArray@USourceDepotVariable@IO@@@@QAEXH@Z
// INSTANTIATE: template class GrowingArray<IO::SourceDepotVariable>;
// INLINE: 0048ce60 ?Shrink@?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QAEXH@Z
// INLINE: 0048ced0 ?Free@?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QAEXXZ
// Reserve for the results (0x0048d200) differs in two registers and has no line yet.
// INLINE: 0048d330 ?Grow@?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QAEXH@Z
// INLINE: 0048d380 ?Resize@?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QAEXH@Z
// INLINE: 004b6150 ??A?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QAEAAV?$GrowingArray@USourceDepotVariable@IO@@@@H@Z
// INLINE: 004b6160 ?GetSize@?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QBEHXZ
// INLINE: 004b6170 ?SetMinCapacity@?$GrowingArray@V?$GrowingArray@USourceDepotVariable@IO@@@@@@QAEXH@Z
// INSTANTIATE: template class GrowingArray<GrowingArray<IO::SourceDepotVariable>>;

namespace IO
{

// Collects the answers of Source Depot.
class ClientUser : public ISDClientUser
{
public:
    // INLINE: 0048cfc0 ??0ClientUser@IO@@QAE@XZ
    ClientUser() : m_numUsers(1), m_unknown54(false) {}
    virtual long __stdcall QueryInterface(const ComId& id, void** result);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall WriteText(const void* text, unsigned size);
    virtual long __stdcall WriteBinary(const void* data, unsigned size);
    virtual long __stdcall AddInfo(int level, const char* text);
    virtual long __stdcall AddWarning(int level, const char* text, int unknown);
    virtual long __stdcall AddError(const char* text);
    virtual long __stdcall AddResult(ISDVariables* variables);
    virtual long __stdcall Finish();
    // INLINE: 0048d020 ??1ClientUser@IO@@UAE@XZ
    // INLINE: 0048d080 ??_GClientUser@IO@@UAEPAXI@Z
    virtual ~ClientUser() {}

    // INLINE: 0048b230 ?HasErrors@ClientUser@IO@@QBE_NXZ
    bool HasErrors() const { return m_errors.GetSize() > 0; }
    // INLINE: 0048b240 ?HasWarnings@ClientUser@IO@@QBE_NXZ
    bool HasWarnings() const { return m_warnings.GetSize() > 0; }
    // Forgets the answers of the last command.
    // INLINE: 0048d3b0 ?Clear@ClientUser@IO@@QAEXXZ
    void Clear()
    {
        m_infos.Resize(0);
        m_errors.Resize(0);
        m_warnings.Resize(0);
        m_results.Resize(0);
    }

    class EISDActionUser : public ISDActionUser
    {
    public:
        virtual long __stdcall QueryInterface(const ComId& id, void** result);
        virtual unsigned long __stdcall AddRef();
        virtual unsigned long __stdcall Release();
        virtual long __stdcall Vf03(int, int, int, int, int, int);
        virtual long __stdcall Vf04(int, int);
        virtual long __stdcall Vf05(int, int, int);
        virtual long __stdcall Vf06(int, int, int, int, int, int);

    private:
        ClientUser* GetOwner() { return (ClientUser*)((char*)this - 4); }
    };
    class EISDInputUser : public ISDInputUser
    {
    public:
        virtual long __stdcall QueryInterface(const ComId& id, void** result);
        virtual unsigned long __stdcall AddRef();
        virtual unsigned long __stdcall Release();
        virtual long __stdcall GetPassword(ComValue* answer);
        virtual long __stdcall Ask(const char* question, ComValue* answer, int unknown);
        virtual long __stdcall Vf05(int);
        virtual long __stdcall ShowError(const char* text);

    private:
        ClientUser* GetOwner() { return (ClientUser*)((char*)this - 8); }

        SharedString m_password;                                       // +0x04  +0x0c in ClientUser
    };

    EISDActionUser                   m_actionUser;                     // +0x04
    EISDInputUser                    m_inputUser;                      // +0x08
    GrowingArray<SourceDepotMessage> m_infos;                          // +0x10
    GrowingArray<SharedString>       m_errors;                         // +0x20
    GrowingArray<SourceDepotMessage> m_warnings;                       // +0x30
    GrowingArray<SourceDepotResult>  m_results;                        // +0x40
    int                              m_numUsers;                       // +0x50
    bool                             m_unknown54;                      // +0x54
    char                             m_unknown55[0xff];                // nobody uses it
};
}
