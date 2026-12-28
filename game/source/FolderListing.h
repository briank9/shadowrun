// The files and folders that fit a pattern. All names are ours.
#pragma once

#include "ArrayList.h"
#include "SharedString.h"

// INSTANTIATE: template class ArrayList<SharedString>;
// INLINE: 00491cc0 ??A?$ArrayList@VSharedString@@@@QBEABVSharedString@@H@Z
// INLINE: 00491cd0 ??0?$Array@VSharedString@@@@QAE@XZ
// INLINE: 00491d60 ?Resize@?$Array@VSharedString@@@@QAEXHH@Z
// INLINE: 00492000 ??1?$Array@VSharedString@@@@QAE@XZ
// INLINE: 00492030 ?SetCount@?$ArrayList@VSharedString@@@@QAEXH@Z
// INLINE: 004921d0 ??1?$ArrayList@VSharedString@@@@QAE@XZ
// INLINE: 004922c0 ??0?$ArrayList@VSharedString@@@@QAE@XZ
// Adds a name at the end of the list.
// INLINE: 004922d0 ?Add@?$ArrayList@VSharedString@@@@QAEHABVSharedString@@@Z

class FolderListing
{
public:
    // The pattern has the path in front, for example "logs\*.blog".
    FolderListing(const SharedString& pattern, bool withFolders);
    ~FolderListing();

    // The names stand without the path; 0 behind the last one.
    SharedString GetFile() const;
    SharedString GetFolder() const;
    SharedString GetNewestFile() const;                                // 0x00491eb0

private:
    int                        m_unknown00;                            // +0x00
    SharedString               m_path;                                 // +0x04  of the folder, without the pattern
    ArrayList<SharedString> m_folders;                              // +0x08
    ArrayList<SharedString> m_files;                                // +0x18
    int                        m_folder;                               // +0x28  the present one
    int                        m_file;                                 // +0x2c
};

bool IsFolder(const SharedString& path);
