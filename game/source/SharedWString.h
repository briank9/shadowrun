// A wide text whose copies share one buffer; a counter in front of the text counts them.
#pragma once

class SharedWString
{
public:
    SharedWString& operator=(const wchar_t* text);                     // 0x00467860

private:
    wchar_t* m_text;
};
bool operator!=(const SharedWString& a, const wchar_t* b);             // 0x00429800
