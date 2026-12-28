// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The files of the game (class IO::File), small functions for paths and folders, and the way to Source Depot and SourceSafe,
// from which the game checks files out before it writes them. The name of the file is ours.
#include "File.h"
#include "SourceControl.h"

#include <string.h>
#include <wchar.h>

extern "C" __declspec(dllimport) long __stdcall CoCreateInstance(const ComId& classId, void* outer, unsigned long context,
                                                                 const ComId& id, void** result);

// How a file that is write-protected becomes writable.
enum CheckOutMethod
{
    kCheckOutNone,
    kCheckOutMakeWritable,
    kCheckOutSourceDepot,
    kCheckOutSourceSafe
};

extern const ComId g_sourceDepotClassId;                               // 0x00f1e53c
extern const ComId g_sourceDepotId;                                    // 0x00f1e50c
extern HeapReference g_wideTextHeapReference;                          // 0x0118f420  the one for texts of plain characters is g_textHeapReference

static void*           s_search = kNoFile;                             // 0x010f10f8  the search for files that is under way
static int             s_checkOutMethod;                               // 0x010f10fc
static FoundFile       s_foundFile;                                    // 0x01276540
static bool            s_overwriteAll;                                 // 0x01276680
static bool            s_checkOutAll;                                  // 0x01276681
static bool            s_hideWarnings;                                 // 0x01276682
SharedWString*         g_wideRootFolder;                               // 0x01276684
unsigned               g_wideRootFolderLength;                         // 0x01276688
SharedString*          g_rootFolder;                                   // 0x0127668c
unsigned               g_rootFolderLength;                             // 0x01276690
SourceDepot*           g_sourceDepot;                                  // 0x01276694
IO::ClientUser*        g_sourceDepotUser;                              // 0x01276698
static SourceSafe*     s_sourceSafe;                                   // 0x0127669c
static wchar_t         s_unknown6A0[260];                              // 0x012766a0  only emptied
static char            s_sourceSafeFolder[260];                        // 0x012768a8  the size is not known

namespace IO
{
// Returns whether a file action that runs in the background has ended and stores the number of bytes.
// FUNCTION: 0048b050 ?GetAsyncResult@File@IO@@QAE_NPAUAsyncFileAction@@PAK_N@Z
bool File::GetAsyncResult(AsyncFileAction* action, unsigned long* size, bool wait)
{
    unsigned long done = 0;
    bool isDone = GetOverlappedResult(m_handle, action, &done, wait ? 1 : 0) != 0;
    *size = done;
    return isDone;
}

// Writes directly to the file, at the present place.
// FUNCTION: 0048b090 ?WriteBytes@File@IO@@UAEPAVStream@2@PBXH@Z
Stream* File::WriteBytes(const void* data, int size)
{
    SetWindowsPlace();
    unsigned long numWritten;
    WriteFile(m_handle, data, size, &numWritten, 0);
    m_current += numWritten;
    m_windowsPlace = GetPlace();
    return this;
}
}

// Returns the time a file was last written, or -1 when it does not exist.
// FUNCTION: 0048b0e0 ?GetFileTime@@YA_JPBD@Z
__int64 GetFileTime(const char* path)
{
    FileAttributes attributes;
    if (GetFileAttributesExA(path, 0, &attributes) != 0)
        return *(__int64*)&attributes.m_lastWritten;
    return -1;
}

// Closes the search for files, if one is open.
// FUNCTION: 0048b110 ?EndFileSearch@@YAXXZ
void EndFileSearch()
{
    if (s_search != kNoFile)
        FindClose(s_search);
    s_search = kNoFile;
}

// Lets go of the SourceSafe object and clears the pointer to it.
// FUNCTION: 0048b140 ?DisconnectSourceSafe@@YAXXZ
void DisconnectSourceSafe()
{
    if (s_sourceSafe)
    {
        s_sourceSafe->Release();
        s_sourceSafe = 0;
    }
}

// Returns the global 32-bit value at 0x10f10fc.
// FUNCTION: 0048b200 ?GetCheckOutMethod@@YAHXZ
int GetCheckOutMethod()
{
    return s_checkOutMethod;
}

// Returns the global 32-bit value at 0x1276694.
// FUNCTION: 0048b210 ?GetSourceDepot@@YAPAUSourceDepot@@XZ
SourceDepot* GetSourceDepot()
{
    return g_sourceDepot;
}

// Returns the global 32-bit value at 0x1276698.
// FUNCTION: 0048b220 ?GetSourceDepotUser@@YAPAVClientUser@IO@@XZ
IO::ClientUser* GetSourceDepotUser()
{
    return g_sourceDepotUser;
}

// Takes the write protection off a file and returns whether that worked.
// FUNCTION: 0048b280 ?MakeWritable@@YA_NABVSharedString@@@Z
bool MakeWritable(const SharedString& path)
{
    unsigned long attributes = GetFileAttributesA(path.GetText());
    return SetFileAttributesA(path.GetText(), attributes & ~kFileReadOnly) == 1;
}

// FUNCTION: 0048b2b0 ?IsReadOnly@@YA_NABVSharedString@@@Z
bool IsReadOnly(const SharedString& path)
{
    return GetFileAttributesA(path.GetText()) & kFileReadOnly;
}

namespace IO
{
// Closes the file and forgets its path.
// FUNCTION: 0048b2d0 ?Close@File@IO@@UAEXXZ
void File::Close()
{
    if (m_handle)
    {
        CloseHandle(m_handle);
        m_handle = 0;
    }
    m_isOpen = false;
    if (m_path.GetText())
        m_path = 0;
}

// Reads directly from the file, at the present place. At its end fewer bytes come than were asked for.
// FUNCTION: 0048b300 ?ReadBytes@File@IO@@UAEPAVStream@2@PAXH@Z
Stream* File::ReadBytes(void* data, int size)
{
    SetWindowsPlace();
    unsigned long numRead;
    ReadFile(m_handle, data, size, &numRead, 0);
    m_current += numRead;
    m_windowsPlace = GetPlace();
    return this;
}

// Reads data from a file, in the background when a function to call afterwards is given.
// FUNCTION: 0048b350 ?ReadAsync@File@IO@@QAEXPAXKPAUAsyncFileAction@@P6GXKK1@Z@Z
void File::ReadAsync(void* data, unsigned long size, AsyncFileAction* action, AsyncFileFunction function)
{
    SetWindowsPlace();
    if (function)
    {
        ReadFileEx(m_handle, data, size, action, function);
    }
    else
    {
        unsigned long numRead;
        ReadFile(m_handle, data, size, &numRead, action);
    }
    m_current += size;
    m_windowsPlace = GetPlace();
}
}

// Whether a path can be used without quotes. Nobody calls it.
// FUNCTION: 0048b3d0 ?IsSimplePath@@YA_NABVSharedString@@@Z
bool IsSimplePath(const SharedString& path)
{
    if (path.IsBlank())
        return false;
    for (const char* text = path.GetText(); *text != 0; ++text)
        if (*text == ' ' || *text == '#' || *text == '!')
            return false;
    return true;
}

// The same as CreateFileW, with a shared text for the path.
// FUNCTION: 0048b410 ?OpenFile@@YAPAXABVSharedWString@@KKPAXKK1@Z
void* OpenFile(const SharedWString& path, unsigned long access, unsigned long share, void* security, unsigned long creation,
               unsigned long attributes, void* likeFile)
{
    return CreateFileW(path.GetText(), access, share, security, creation, attributes, likeFile);
}

// Ends the connection to the version control program Source Depot.
// FUNCTION: 0048b440 ?DisconnectSourceDepot@@YAXXZ
void DisconnectSourceDepot()
{
    if (g_sourceDepot)
    {
        g_sourceDepot->Disconnect();
        g_sourceDepot->Release();
        g_sourceDepot = 0;
    }
    if (g_sourceDepotUser)
    {
        g_sourceDepotUser->Release();
        g_sourceDepotUser = 0;
    }
}

// INLINE: 0048c2e0 ??$Delete@VSharedString@@@@YAXAAPAVSharedString@@@Z
// INLINE: 0048c330 ??$Delete@VSharedWString@@@@YAXAAPAVSharedWString@@@Z
// INSTANTIATE: template void Delete<SharedString>(SharedString*&); template void Delete<SharedWString>(SharedWString*&);
template <class T> inline void Delete(T*& object)
{
    delete object;
    object = 0;
}

// Creates a copy of a text in small letters. For the folders of the game, so that paths can be compared.
// FUNCTION: 0048b620 ?CreateLowerCopy@@YAXPAPAVSharedString@@ABV1@@Z
static void CreateLowerCopy(SharedString** copy, const SharedString& text)
{
    *copy = new (g_textHeapReference) SharedString(text);
    (*copy)->ToLower();
}

// The same for wide texts.
// FUNCTION: 0048b690 ?CreateLowerCopy@@YAXPAPAVSharedWString@@ABV1@@Z
static void CreateLowerCopy(SharedWString** copy, const SharedWString& text)
{
    *copy = new (g_wideTextHeapReference) SharedWString(text);
    (*copy)->ToLower();
}

// Stores the main folder of the game as wide text and as text with one byte per character, with their lengths.
// FUNCTION: 0048b700 ?SetRootFolders@@YAXABVSharedWString@@ABVSharedString@@@Z
void SetRootFolders(const SharedWString& widePath, const SharedString& path)
{
    CreateLowerCopy(&g_wideRootFolder, widePath);
    g_wideRootFolderLength = wcsnlen(g_wideRootFolder->GetText(), 0x7fffffff);
    CreateLowerCopy(&g_rootFolder, path);
    g_rootFolderLength = strnlen(g_rootFolder->GetText(), 0x7fffffff);
    s_unknown6A0[0] = 0;
    s_sourceSafeFolder[0] = 0;
}

namespace IO
{
// Creates a file object that has no open file yet.
// FUNCTION: 0048b760 ??0File@IO@@QAE@XZ
File::File() : Stream(0, 0, 0)
{
    m_path = 0;
    m_isOpen = false;
    m_handle = 0;
    m_windowsPlace = 0;
}

// FUNCTION: 0048b7d0 ??1File@IO@@UAE@XZ
// FUNCTION: 0048c4b0 ??_GFile@IO@@UAEPAXI@Z
File::~File()
{
    File::Close();
}

// Looks for the file where Windows does, and takes over the path that it finds.
// FUNCTION: 0048b870 ?FindPath@File@IO@@IAEXXZ
void File::FindPath()
{
    SharedWString folder(m_path);
    SharedWString name(m_path);
    folder.TrimToFolder();
    name.TrimToFileName();
    wchar_t* namePart;
    wchar_t path[260];
    unsigned long length = SearchPathW(folder.GetText(), name.GetText(), 0, 260, path, &namePart);
    if (length >= 1 && length < 260)
        m_path = path;
}
}

// Takes back a file that was checked out, but not changed. Nobody calls it.
// FUNCTION: 0048b9b0 ?RevertUnchangedFile@@YA_NABVSharedString@@@Z
bool RevertUnchangedFile(const SharedString& path)
{
    SourceDepot* depot = g_sourceDepot;
    ISDClientUser* user = g_sourceDepotUser;
    SharedString command;
    Format(command, "revert -a \"%s\"", path.GetText());
    return depot->Run(command.GetText(), user, 0) >= 0;
}

// Leaves out what stands behind a brace.
// FUNCTION: 0048ba60 ?FileExists@@YA_NPB_W@Z
bool FileExists(const wchar_t* path)
{
    FileAttributes attributes;
    const wchar_t* brace = wcschr(path, L'{');
    if (brace == 0)
        return GetFileAttributesExW(path, 0, &attributes) ? true : false;
    SharedWString file(path);
    file.GetBuffer()[brace - path] = 0;
    bool exists = GetFileAttributesExW(file.GetText(), 0, &attributes) != 0;
    return exists;
}

// Returns whether a file exists; a part of the path in braces is ignored.
// FUNCTION: 0048bb00 ?FileExists@@YA_NPBD@Z
bool FileExists(const char* path)
{
    SharedString text(path);
    return FileExists(FromUtf8(text).GetText());
}

// Sets the date and time of the last change of a file.
// FUNCTION: 0048bbd0 ?SetFileTime@@YAXPBDKK@Z
void SetFileTime(const char* path, unsigned long low, unsigned long high)
{
    // ORIGINAL BUG: the file is opened for reading only, so that Windows cannot change its time. Nobody calls it.
    void* file = OpenFile(FromUtf8(path).GetText(), kFileRead, 1, 0, kFileOpenExisting, 0x8000000, 0);
    FileTime time;
    time.m_low = low;
    time.m_high = high;
    SetFileTime(file, 0, 0, &time);
    CloseHandle(file);
}

// Opens a file: turns the name into a wide path and passes all other arguments to CreateFileW.
// FUNCTION: 0048bd00 ?OpenFile@@YAPAXABVSharedString@@KKPAXKK1@Z
void* OpenFile(const SharedString& path, unsigned long access, unsigned long share, void* security, unsigned long creation,
               unsigned long attributes, void* likeFile)
{
    return CreateFileW(FromUtf8(path).GetText(), access, share, security, creation, attributes, likeFile);
}

// Looks for files, leaves out the folders. Returns an empty text at the end. Nobody calls these two.
// FUNCTION: 0048bd70 ?FindFirstFileName@@YA?AVSharedString@@PBD@Z
SharedString FindFirstFileName(const char* pattern)
{
    s_search = FindFirstFileA(pattern, &s_foundFile);
    if (s_search == kNoFile)
        return SharedString();
    while (s_foundFile.m_attributes.m_attributes & kFileFolder)
    {
        if (!FindNextFileA(s_search, &s_foundFile))
        {
            FindClose(s_search);
            s_search = kNoFile;
            return SharedString();
        }
    }
    return SharedString(s_foundFile.m_name);
}

// Returns the name of the next file of the running directory search, skipping folders; closes the search and returns an empty string
// at the end.
// FUNCTION: 0048be10 ?FindNextFileName@@YA?AVSharedString@@XZ
SharedString FindNextFileName()
{
    if (s_search != kNoFile)
    {
        if (FindNextFileA(s_search, &s_foundFile))
        {
            while (s_foundFile.m_attributes.m_attributes & kFileFolder)
            {
                if (!FindNextFileA(s_search, &s_foundFile))
                {
                    FindClose(s_search);
                    s_search = kNoFile;
                    return SharedString();
                }
            }
            return SharedString(s_foundFile.m_name);
        }
        FindClose(s_search);
        s_search = kNoFile;
        return SharedString();
    }
    return SharedString();
}

// Creates a folder together with all missing folders above it.
// FUNCTION: 0048beb0 ?CreateFolder@@YA_NABVSharedString@@@Z
bool CreateFolder(const SharedString& path)
{
    if (CreateDirectoryA(path.GetText(), 0))
        return true;
    if (GetLastError() == 183)                                         // it is there already
        return true;
    SharedString parent(path);
    parent.TrimToFolder();
    if (parent.IsBlank())
        return false;
    if (parent.GetText()[strnlen(parent.GetText(), 0x7fffffff) - 1] == '\\')
        parent.GetBuffer()[strnlen(parent.GetText(), 0x7fffffff) - 1] = 0;
    if (!parent.IsBlank() && CreateFolder(parent))
        return CreateDirectoryA(path.GetText(), 0) == 1;
    return false;
}

// Frees the global paths and the connection to the version control program SourceSafe.
// FUNCTION: 0048c380 ?EndFiles@@YAXXZ
void EndFiles()
{
    Delete(g_rootFolder);
    Delete(g_wideRootFolder);
    if (s_sourceSafe)
        s_sourceSafe->Release();
}

// Replaces a global reference counted string by a new one made from the text and stores its length.
// FUNCTION: 0048c430 ?SetRootFolder@@YAXABVSharedString@@@Z
void SetRootFolder(const SharedString& path)
{
    Delete(g_rootFolder);
    CreateLowerCopy(&g_rootFolder, path);
    g_rootFolderLength = strnlen(g_rootFolder->GetText(), 0x7fffffff);
}

// Checks a file out from the version control program SourceSafe.
// FUNCTION: 0048c4e0 ?CheckOutFromSourceSafe@@YA_NABVSharedString@@H@Z
bool CheckOutFromSourceSafe(const SharedString& file, int isExclusive)
{
    bool isDone = false;
    SharedString path;
    path = s_sourceSafeFolder;
    path.Append(file.GetText() + g_wideRootFolderLength);
    SharedWString safePath = FromUtf8(path);
    safePath.ReplaceBackslashes();
    SourceSafeFile* safeFile;
    if (s_sourceSafe->FindFile(safePath.GetText(), 0, &safeFile) == 0)
    {
        int flags = 2;
        if (isExclusive == 1)
            flags = 0x10000002;
        int result = safeFile->CheckOut(L"", FromUtf8(file).GetText(), flags);
        if (result == 0)
        {
            isDone = true;
        }
        else if (result == 0x8004d75a)
        {
            SetFileAttributesA(file.GetText(), kFileNormal);
            isDone = true;
        }
        else if (result == 0x8004d7d8)
        {
            SharedString title;
            title = "Unable to check out file \"";
            title.Append(file.GetText());
            title.Append(".\"");
            SharedString message("Cannot check out ");
            message.Append(file.GetText());
            message.Append(". It is binary and is already checked out.");
            MessageBoxA(0, message.GetText(), title.GetText(), 0x35);
        }
        else if (result == 0x8004d68a || (result == 0x8004d697 && isExclusive == 1))
        {
            SharedString title;
            title = "Unable to check out file \"";
            title.Append(file.GetText());
            title.Append(".\"");
            SharedString message("Cannot check out ");
            message.Append(file.GetText());
            message.Append(". You can't exclusively check out a file which is already checked out, or check out a file which is already exclusivly checked out");
            MessageBoxA(0, message.GetText(), title.GetText(), 0x35);
        }
        else
        {
            SharedString title;
            title = "Unable to check out file \"";
            title.Append(file.GetText());
            title.Append(".\"");
            SharedString message("Cannot check out ");
            message.Append(file.GetText());
            MessageBoxA(0, message.GetText(), title.GetText(), 0x35);
        }
        safeFile->Release();
    }
    return isDone;
}

// Uses a user of its own if none is given. Nobody calls it.
// FUNCTION: 0048d0b0 ?ConnectSourceDepot@@YA_NPBDPAVClientUser@IO@@@Z
bool ConnectSourceDepot(const char* options, IO::ClientUser* user)
{
    DisconnectSourceDepot();
    if (CoCreateInstance(g_sourceDepotClassId, 0, 1, g_sourceDepotId, (void**)&g_sourceDepot) < 0)
        goto failed;
    if (!g_sourceDepot)
        goto failed;
    if (g_sourceDepot->Connect(options, 1) < 0)
        goto failed;
    if (user)
    {
        g_sourceDepotUser = user;
        user->AddRef();
    }
    else
    {
        g_sourceDepotUser = new IO::ClientUser;
    }
    if (g_sourceDepot->SetUser(g_sourceDepotUser) >= 0)
        return true;
failed:
    DisconnectSourceDepot();
    return false;
}

// The second argument is not used.
// FUNCTION: 0048d430 ?CheckOutFromSourceDepot@@YA_NABVSharedString@@H@Z
bool CheckOutFromSourceDepot(const SharedString& file, int isExclusive)
{
    IO::ClientUser* user = g_sourceDepotUser;
    SourceDepot* depot = g_sourceDepot;
    user->Clear();
    SharedString command;
    Format(command, "edit \"%s\"", file.GetText());
    long result = depot->Run(command.GetText(), user, 0);
    if (result != 0)
    {
        SharedString title;
        SharedString message;
        unsigned icon;
        if (user->HasErrors())
        {
            Format(title, "Unable to check out file \"%hs\"", file.GetText());
            for (int i = 0; i < user->m_errors.GetSize(); ++i)
                message.Append(user->m_errors[i].GetText());
            icon = 0x30;
        }
        else if (user->HasWarnings())
        {
            if (s_hideWarnings)
                return result >= 0;
            Format(title, "Warning checking out file \"%hs\"", file.GetText());
            // ORIGINAL BUG: only the last warning is shown.
            for (int i = 0; i < user->m_warnings.GetSize(); ++i)
                message = user->m_warnings[i].m_text;
            icon = 0x40;
        }
        else
        {
            title = "Uknown Error";
            message = "Unknown Source Depot Error";
            icon = 0x30;
        }
        MessageBoxA(0, message.GetText(), title.GetText(), icon | 0x1000);
    }
    return result >= 0;
}

// Makes a file writable in the way that is chosen.
// FUNCTION: 0048d650 ?CheckOut@@YA_NABVSharedString@@H@Z
bool CheckOut(const SharedString& path, int isExclusive)
{
    switch (s_checkOutMethod)
    {
    case kCheckOutMakeWritable:
        return MakeWritable(path);
    case kCheckOutSourceDepot:
        return CheckOutFromSourceDepot(path, isExclusive);
    case kCheckOutSourceSafe:
        return CheckOutFromSourceSafe(path, isExclusive);
    default:
        return false;
    }
}

__forceinline void ReportFailedCheckOut(const SharedString& file)
{
    SharedString text;
    text = "Unable to check out file \"";
    text.Append(file.GetText());
    text.Append(".\"");
    // The text and the title stand in each other's place.
    MessageBoxA(0, text.GetText(),
                "Try checking this file out directly from SourceSafe, then press \"Retry\" to try again.", 0x1005);
}

namespace IO
{
// Opens a file; when it is write-protected, asks whether to check it out or make it writable.
// FUNCTION: 0048d6a0 ?Open@File@IO@@QAEXABVSharedWString@@KKKKH@Z
void File::Open(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation,
                unsigned long attributes, int isExclusive)
{
    enum { kCancel = 2, kRetry = 4, kYes = 6, kNo = 7 };

    m_access = access;
    m_furthest = 0;
    m_data = 0;
    m_current = 0;
    m_size = 0;
    m_handle = 0;
    m_path = path;
    m_path.ToLower();
    m_windowsPlace = 0;
    bool isCancelled = false;
    bool exists = FileExists(m_path.GetText());
    if ((m_access & kFileWrite) && exists)
    {
        if (s_overwriteAll)
        {
            SetFileAttributesW(m_path.GetText(), kFileNormal);
        }
        else
        {
            FindPath();
            bool ask = true;
            SharedString file = ToUtf8(m_path);
            while ((GetFileAttributesA(file.GetText()) & kFileReadOnly) && !isCancelled)
            {
                if (s_checkOutMethod)
                {
                    int answer = kYes;
                    if (!s_checkOutAll && ask)
                    {
                        SharedString text;
                        text = "Automatically check out ALL read-only files?\n(Such as \"";
                        text.Append(file.GetText());
                        text.Append("\".)\n\n - \"Yes\" will check out files as needed\n"
                                    " - \"No\" will ask you for each file\n - \"Cancel\" will abort save\n");
                        answer = MessageBoxA(0, text.GetText(), "Read-Only! Check out files as needed?", 0x1023);
                        ask = false;
                    }
                    if (answer == kNo)
                    {
                        SharedString text;
                        text = "Only check-out \"";
                        text.Append(file.GetText());
                        text.Append("\"?\n\n - \"Yes\" will check out just this file\n"
                                    " - \"No\" will not attempt a check out\n - \"Cancel\" will abort save\n");
                        int answerForFile = MessageBoxA(0, text.GetText(), "Only attempt to check out this file?", 0x1023);
                        if (answerForFile == kYes)
                        {
                            answer = kYes;
                        }
                        else if (answerForFile == kCancel)
                        {
                            isCancelled = true;
                        }
                        else
                        {
                            int retry = MessageBoxA(0,
                                "If you absolutely MUST save, clear the Read-Only flag on this file manually, then Press \"Retry.\"",
                                "The Read-Only flag is set!", 0x1035);
                            ask = true;
                            if (retry == kCancel)
                                isCancelled = true;
                            else
                                continue;
                        }
                    }
                    else if (answer == kCancel)
                    {
                        isCancelled = true;
                        continue;
                    }
                    else
                    {
                        s_checkOutAll = true;
                    }
                    if (answer == kYes && !CheckOut(file, isExclusive))
                    {
                        ReportFailedCheckOut(file);
                    }
                }
                if (!isCancelled && (GetFileAttributesA(file.GetText()) & kFileReadOnly))
                {
                    SharedString text;
                    text = "\"";
                    text.Append(file.GetText());
                    text.Append("\" is Read-Only.");
                    text.Append("\n\n - \"Retry\" will continue attempting to write\n - \"Cancel\" will abort the operation");
                    if (MessageBoxA(0, text.GetText(), "This is a Read-Only file!", 0x1035) == kCancel)
                        isCancelled = true;
                }
            }
        }
    }
    if (isCancelled)
        return;
    m_handle = CreateFileW(m_path.GetText(), GetAccess(), share, 0, creation, attributes, 0);
    if (m_handle != kNoFile)
        m_isOpen = true;
    if (m_access & kFileRead)
        m_size = GetFileSize(m_handle, 0);
    else
        m_size = -1;
}

// FUNCTION: 0048db10 ??0File@IO@@QAE@ABVSharedWString@@KKKKH@Z
File::File(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation, unsigned long attributes,
           int isExclusive) : Stream(0, 0, 0)
{
    m_path = 0;
    m_isOpen = false;
    Open(path, access, share, creation, attributes, isExclusive);
}
}

// Nobody calls it.
// FUNCTION: 0048dbb0 ?HaveSameContent@@YA_NABVSharedString@@0@Z
bool HaveSameContent(const SharedString& pathA, const SharedString& pathB)
{
    IO::File a(FromUtf8(pathA), kFileRead, 1, kFileOpenExisting, 0, 0);
    IO::File b(FromUtf8(pathB), kFileRead, 1, kFileOpenExisting, 0, 0);
    if (a.GetSize() != b.GetSize())
        return false;
    unsigned char dataA[0x4000];
    unsigned char dataB[0x4000];
    for (unsigned remaining = a.GetSize(); remaining > 0; )
    {
        unsigned size = remaining < sizeof(dataA) ? remaining : sizeof(dataA);
        a.ReadPart(dataA, size);
        b.ReadPart(dataB, size);
        if (memcmp(dataA, dataB, size) != 0)
            return false;
        remaining -= size;
    }
    return true;
}
