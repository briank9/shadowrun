// The files of the game, and small functions for paths and files.
#pragma once

#include "SharedString.h"
#include "SharedWString.h"
#include "Stream.h"
#include "WindowsFiles.h"

namespace IO
{
class File : public Stream
{
public:
    File();
    // Opens the file at once.
    File(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation, unsigned long attributes,
         int isExclusive);
    // Closes the file.
    virtual ~File();

    virtual Stream* ReadBytes(void* data, int size);
    virtual Stream* WriteBytes(const void* data, int size);
    virtual void    Close();

    // isExclusive: when the file has to be checked out, nobody else may do so.
    void Open(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation, unsigned long attributes,
              int isExclusive);
    // In the background if there is a function to call at the end.
    void ReadAsync(void* data, unsigned long size, AsyncFileAction* action, AsyncFileFunction function);
    // Returns whether the action has ended.
    bool GetAsyncResult(AsyncFileAction* action, unsigned long* size, bool wait);

    unsigned long GetSize() const { return m_size; }
    unsigned long GetAccess() const { return m_access; }
    // Moves on by the size that was asked for, even if there was less to read.
    void ReadPart(void* data, unsigned long size)
    {
        SetWindowsPlace();
        unsigned long numRead;
        ReadFile(m_handle, data, size, &numRead, 0);
        m_current += size;
        m_windowsPlace = GetPlace();
    }

protected:
    void FindPath();

    // The place counts from 0 here: a file has no memory of its own.
    unsigned long GetPlace() const { return (unsigned long)m_current; }
    void SetWindowsPlace()
    {
        if (GetPlace() != m_windowsPlace)
        {
            m_windowsPlace = GetPlace();
            SetFilePointer(m_handle, m_windowsPlace, 0, 0);
        }
    }

    SharedWString m_path;                                              // +0x1c
    void*         m_handle;                                            // +0x20
    unsigned long m_access;                                            // +0x24
    unsigned long m_windowsPlace;                                      // +0x28  where Windows reads or writes next
    bool          m_isOpen;                                            // +0x2c
};
}

void* OpenFile(const SharedWString& path, unsigned long access, unsigned long share, void* security, unsigned long creation,
               unsigned long attributes, void* likeFile);
void* OpenFile(const SharedString& path, unsigned long access, unsigned long share, void* security, unsigned long creation,
               unsigned long attributes, void* likeFile);
bool  FileExists(const wchar_t* path);
bool  FileExists(const char* path);
// -1 if there is no such file.
__int64 GetFileTime(const char* path);
void  SetFileTime(const char* path, unsigned long low, unsigned long high);
bool  IsReadOnly(const SharedString& path);
bool  MakeWritable(const SharedString& path);
bool  HaveSameContent(const SharedString& pathA, const SharedString& pathB);
// Together with the folders above it.
bool  CreateFolder(const SharedString& path);
// Where the game is.
void  SetRootFolders(const SharedWString& widePath, const SharedString& path);
void  SetRootFolder(const SharedString& path);
