// Takes a text apart. The functions belong to SharedWString in the exe; the names are ours.
#pragma once

#include "SharedWString.h"

struct WordsOfText : SharedWString
{
    // The word with this number, counted from 0; empty when there are not so many.
    SharedWString GetWord(int number, const wchar_t* separators) const;   // 0x00469990
    // What comes from the first of the separators on.
    SharedWString GetRest(const wchar_t* separator) const;             // 0x00469e70
};
