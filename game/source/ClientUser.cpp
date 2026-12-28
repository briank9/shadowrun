// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// What the game does with the answers and questions of Source Depot (class IO::ClientUser). The name of the file is ours.
#include "SourceControl.h"

#include <stdio.h>
#include <string.h>

extern "C" __declspec(dllimport) wchar_t* __stdcall SysAllocStringLen(const wchar_t* text, unsigned length);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned codePage, unsigned long flags, const char* text,
                                                                   int length, wchar_t* wideText, int wideLength);

enum ComResult
{
    kComNotDone         = 0x80004001,
    kComNoSuchInterface = 0x80004002,
    kComWrongArgument   = 0x80070057
};

extern const ComId g_unknownInterfaceId;                               // 0x00f62184
extern const ComId g_clientUserId;                                     // 0x00f1e48c
extern const ComId g_actionUserId;                                     // 0x00f1e45c
extern const ComId g_inputUserId;                                      // 0x00f1e46c

int g_showPrompt;                                                      // 0x01277b10  nobody sets it
int g_isWritingBinary;                                                 // 0x01277b14

// The exe has it at 0x004b5d60.
int IsEqual(const ComId& a, const ComId& b);

// The length is counted if it is 0.
// FUNCTION: 004b61b0 ?CreateComText@@YAPA_WPBDI@Z
wchar_t* CreateComText(const char* text, unsigned length)
{
    if (length == 0)
        length = strnlen(text, 260);
    wchar_t* wideText = SysAllocStringLen(0, length);
    if (wideText)
    {
        int wideLength = MultiByteToWideChar(1, 0, text, length, wideText, length);
        wideText[wideLength] = 0;
    }
    return wideText;
}

// Stores a text in an empty variant value of Windows; returns an error when the variant is not empty or there is no text.
// FUNCTION: 004b6200 ?SetText@@YAJPAUComValue@@PBDI@Z
long SetText(ComValue* value, const char* text, unsigned length)
{
    if (value->m_type == 0 && text)
    {
        value->m_text = CreateComText(text, length);
        value->m_type = ComValue::kText;
        return 0;
    }
    return kComWrongArgument;
}

namespace IO
{
// Counts one more user of the object, as COM wants it, and returns their number.
// FUNCTION: 004b5e40 ?AddRef@ClientUser@IO@@UAGKXZ
unsigned long __stdcall ClientUser::AddRef()
{
    return ++m_numUsers;
}

// Lets go of the object that receives the answers of the version control program Source Depot.
// FUNCTION: 004b5e50 ?Release@ClientUser@IO@@UAGKXZ
unsigned long __stdcall ClientUser::Release()
{
    int numUsers = --m_numUsers;
    if (numUsers == 0)
    {
        delete this;
        return 0;
    }
    return numUsers;
}

// Returns the interface that Source Depot asks for, when it is known.
// FUNCTION: 004b5e70 ?QueryInterface@ClientUser@IO@@UAGJABUComId@@PAPAX@Z
long __stdcall ClientUser::QueryInterface(const ComId& id, void** result)
{
    if (IsEqual(id, g_unknownInterfaceId) || IsEqual(id, g_clientUserId))
        *result = this;
    else if (IsEqual(id, g_actionUserId))
        *result = &m_actionUser;
    else if (IsEqual(id, g_inputUserId))
        *result = &m_inputUser;
    else
    {
        *result = 0;
        return kComNoSuchInterface;
    }
    ((ISDClientUser*)*result)->AddRef();
    return 0;
}

// Writes text of the version control client to the standard output.
// FUNCTION: 004b5f10 ?WriteText@ClientUser@IO@@UAGJPBXI@Z
long __stdcall ClientUser::WriteText(const void* text, unsigned size)
{
    fwrite(text, size, 1, stdout);
    return 0;
}

// Writes text to the error output of the program; empties the output first when the kind of text changes.
// FUNCTION: 004b5f40 ?WriteBinary@ClientUser@IO@@UAGJPBXI@Z
long __stdcall ClientUser::WriteBinary(const void* data, unsigned size)
{
    if (g_isWritingBinary == (size == 0))
    {
        g_isWritingBinary = size != 0;
        fflush(stdout);
    }
    fwrite(data, size, 1, stdout);
    return 0;
}

// FUNCTION: 004b5fa0 ?Finish@ClientUser@IO@@UAGJXZ
long __stdcall ClientUser::Finish() { return 0; }

// The nested objects have no counter of their own, they pass everything on to the object around them.
// FUNCTION: 004b5fb0 ?QueryInterface@EISDInputUser@ClientUser@IO@@UAGJABUComId@@PAPAX@Z
long __stdcall ClientUser::EISDInputUser::QueryInterface(const ComId& id, void** result)
{
    return GetOwner()->QueryInterface(id, result);
}

// Counts one more user of the object; passes the call on to its main part.
// FUNCTION: 004b5fd0 ?AddRef@EISDInputUser@ClientUser@IO@@UAGKXZ
unsigned long __stdcall ClientUser::EISDInputUser::AddRef() { return GetOwner()->AddRef(); }

// Counts one user of the object down; passes the call on to its main part.
// FUNCTION: 004b5ff0 ?Release@EISDInputUser@ClientUser@IO@@UAGKXZ
unsigned long __stdcall ClientUser::EISDInputUser::Release() { return GetOwner()->Release(); }

// FUNCTION: 004b6010 ?Vf05@EISDInputUser@ClientUser@IO@@UAGJH@Z
long __stdcall ClientUser::EISDInputUser::Vf05(int) { return kComNotDone; }

// Shows an error of Source Depot and waits until return is pressed.
// FUNCTION: 004b6020 ?ShowError@EISDInputUser@ClientUser@IO@@UAGJPBD@Z
long __stdcall ClientUser::EISDInputUser::ShowError(const char* text)
{
    char answer[1024];
    GetOwner()->AddError(text);
    printf("prompt:\tHit return to continue...");
    fgets(answer, sizeof(answer), stdin);
    return 0;
}

// Passes the request for another interface on to the main part of the object.
// FUNCTION: 004b6090 ?QueryInterface@EISDActionUser@ClientUser@IO@@UAGJABUComId@@PAPAX@Z
long __stdcall ClientUser::EISDActionUser::QueryInterface(const ComId& id, void** result)
{
    return GetOwner()->QueryInterface(id, result);
}

// Counts one more user of the object; passes the call on to its main part.
// FUNCTION: 004b60b0 ?AddRef@EISDActionUser@ClientUser@IO@@UAGKXZ
unsigned long __stdcall ClientUser::EISDActionUser::AddRef() { return GetOwner()->AddRef(); }

// Counts one user of the object down; passes the call on to its main part.
// FUNCTION: 004b60d0 ?Release@EISDActionUser@ClientUser@IO@@UAGKXZ
unsigned long __stdcall ClientUser::EISDActionUser::Release() { return GetOwner()->Release(); }

// FUNCTION: 004b60f0 ?Vf03@EISDActionUser@ClientUser@IO@@UAGJHHHHHH@Z
long __stdcall ClientUser::EISDActionUser::Vf03(int, int, int, int, int, int) { return kComNotDone; }

// FUNCTION: 004b6100 ?Vf04@EISDActionUser@ClientUser@IO@@UAGJHH@Z
long __stdcall ClientUser::EISDActionUser::Vf04(int, int) { return kComNotDone; }

// FUNCTION: 004b6110 ?Vf05@EISDActionUser@ClientUser@IO@@UAGJHHH@Z
long __stdcall ClientUser::EISDActionUser::Vf05(int, int, int) { return kComNotDone; }

// FUNCTION: 004b6120 ?Vf06@EISDActionUser@ClientUser@IO@@UAGJHHHHHH@Z
long __stdcall ClientUser::EISDActionUser::Vf06(int, int, int, int, int, int) { return kComNotDone; }

// Turns an answer of Source Depot into the text form of Windows.
// FUNCTION: 004b6240 ?GetPassword@EISDInputUser@ClientUser@IO@@UAGJPAUComValue@@@Z
long __stdcall ClientUser::EISDInputUser::GetPassword(ComValue* answer)
{
    return SetText(answer, m_password.GetText(), 0);
}

// Shows a question of Source Depot and reads the typed answer.
// FUNCTION: 004b62b0 ?Ask@EISDInputUser@ClientUser@IO@@UAGJPBDPAUComValue@@H@Z
long __stdcall ClientUser::EISDInputUser::Ask(const char* question, ComValue* answer, int unknown)
{
    char text[1024];
    if (unknown != 0)
        return kComNotDone;
    if (g_showPrompt != 0)
        printf("prompt:\t");
    printf("%s", question);
    fflush(stdout);
    fflush(stdin);
    if (fgets(text, sizeof(text), stdin) == 0)
        text[0] = 0;
    return SetText(answer, text, 0);
}

// The arrays grow in steps, always up to the next multiple of a power of 2.
// FUNCTION: 004b63f0 ?AddError@ClientUser@IO@@UAGJPBD@Z
long __stdcall ClientUser::AddError(const char* text)
{
    int i = m_errors.GetSize();
    m_errors.SetMinCapacity((i + 256) & ~255);
    m_errors.Resize(i + 1);
    m_errors[i] = text;
    return 0;
}

// Collects an information line that Source Depot sends.
// FUNCTION: 004b6450 ?AddInfo@ClientUser@IO@@UAGJHPBD@Z
long __stdcall ClientUser::AddInfo(int level, const char* text)
{
    int i = m_infos.GetSize();
    m_infos.SetMinCapacity((i + 8192) & ~8191);
    m_infos.Resize(i + 1);
    SourceDepotMessage& info = m_infos[i];
    info.m_level = level;
    info.m_text = text;
    info.m_unknown08 = false;
    return 0;
}

// Collects a message of Source Depot together with its level.
// FUNCTION: 004b64c0 ?AddWarning@ClientUser@IO@@UAGJHPBDH@Z
long __stdcall ClientUser::AddWarning(int level, const char* text, int unknown)
{
    int i = m_warnings.GetSize();
    m_warnings.SetMinCapacity((i + 256) & ~255);
    m_warnings.Resize(i + 1);
    SourceDepotMessage& warning = m_warnings[i];
    warning.m_level = level;
    warning.m_text = text;
    warning.m_unknown08 = unknown != 0;
    return 0;
}

// Collects a result of Source Depot, made of names and values.
// FUNCTION: 004b6530 ?AddResult@ClientUser@IO@@UAGJPAUISDVariables@@@Z
long __stdcall ClientUser::AddResult(ISDVariables* variables)
{
    int i = m_results.GetSize();
    m_results.SetMinCapacity((i + 32) & ~31);
    m_results.Resize(i + 1);
    const char* name;
    const char* value;
    int isWide;
    for (int number = 0; variables->Get(number, &name, &value, 0, &isWide) == 0; ++number)
    {
        int j = m_results[i].GetSize();
        m_results[i].SetMinCapacity((j + 8) & ~7);
        m_results[i].Resize(j + 1);
        m_results[i][j].Set(name, value, isWide);
    }
    return 0;
}
}
