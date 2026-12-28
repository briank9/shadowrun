// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FolderListing.cpp - the name is ours, the exe does not give the original one away.
// Lists the files and folders that fit a pattern.
#include "FolderListing.h"
#include "File.h"

// FUNCTION: 00491c80 ?IsFolder@@YA_NABVSharedString@@@Z
bool IsFolder(const SharedString& path)
{
    FileAttributes attributes;
    if (GetFileAttributesExA(path.GetText(), 0, &attributes) != 0)
        return (attributes.m_attributes & kFileFolder) > 0;
    return false;
}

// Returns the name of the current file of a folder listing.
// FUNCTION: 00491ce0 ?GetFile@FolderListing@@QBE?AVSharedString@@XZ
SharedString FolderListing::GetFile() const
{
    if (m_file < m_files.GetCount())
        return m_files[m_file];
    return SharedString();
}

// Returns the name of the current subfolder of a folder listing.
// FUNCTION: 00491d20 ?GetFolder@FolderListing@@QBE?AVSharedString@@XZ
SharedString FolderListing::GetFolder() const
{
    if (m_folder < m_folders.GetCount())
        return m_folders[m_folder];
    return SharedString();
}

// Returns the name of the most recently written file in a list of file names in one directory.
// FUNCTION: 00491eb0 ?GetNewestFile@FolderListing@@QBE?AVSharedString@@XZ
SharedString FolderListing::GetNewestFile() const
{
    if (m_files.GetCount() == 0)
        return SharedString();
    int newest = 0;
    SharedString path(m_path);
    path.Append(m_files[0].GetText());
    __int64 newestTime = GetFileTime(path.GetText());
    for (int i = 1; i < m_files.GetCount(); ++i)
    {
        path = m_path;
        path.Append(m_files[i].GetText());
        __int64 time = GetFileTime(path.GetText());
        if (time > newestTime)
        {
            newest = i;
            newestTime = time;
        }
    }
    return m_files[newest];
}

// FUNCTION: 00492200 ??1FolderListing@@QAE@XZ
FolderListing::~FolderListing() {}

// Lists the files, and if wanted the subfolders, that fit a pattern like "*.blog".
// FUNCTION: 004924a0 ??0FolderListing@@QAE@ABVSharedString@@_N@Z
FolderListing::FolderListing(const SharedString& patternText, bool withFolders)
{
    SharedString pattern(patternText);
    m_path = patternText;
    m_path.TrimToFolder();
    FoundFile found;
    void* search = FindFirstFileA(pattern.GetText(), &found);
    m_file = 0;
    m_folder = 0;
    if (search == kNoFile)
        return;
    do
    {
        SharedString name(found.m_name);
        if (found.m_attributes.m_attributes & kFileFolder)
        {
            if (withFolders)
                m_folders.Add(name);
        }
        else
        {
            m_files.Add(name);
        }
    } while (FindNextFileA(search, &found));
    FindClose(search);
    m_file = 0;
    m_folder = 0;
}
