// A SharedWString whose two functions are called, for the places where cl would put them in.
#pragma once

#include "SharedString.h"

namespace sr
{
struct TextByCall : public SharedWString
{
    TextByCall() {}
    TextByCall(const wchar_t* text);                                   // 0x00467320
    ~TextByCall() throw();                                             // 0x0040114f
};
}
