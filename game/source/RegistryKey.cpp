// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RegistryKey.cpp - reads and writes the settings of the game in the registry of Windows. All names are guesses.
// The functions are at 0x00674100-0x006749a7 in the exe.
#include <stdlib.h>
#include <string.h>
#include "GameMemory.h"
#include "RegistryKey.h"

extern "C"
{
__declspec(dllimport) int  __stdcall lstrlenA(const char* text);
__declspec(dllimport) long __stdcall RegCloseKey(void* key);
__declspec(dllimport) long __stdcall RegFlushKey(void* key);
__declspec(dllimport) long __stdcall RegOpenKeyA(void* parent, const char* path, void** key);
__declspec(dllimport) long __stdcall RegCreateKeyA(void* parent, const char* path, void** key);
__declspec(dllimport) long __stdcall RegOpenKeyExA(void* parent, const char* path, unsigned long options, unsigned long access, void** key);
__declspec(dllimport) long __stdcall RegCreateKeyExA(void* parent, const char* path, unsigned long unused, char* className,
                                                     unsigned long options, unsigned long access, void* security, void** key,
                                                     unsigned long* isNew);
__declspec(dllimport) long __stdcall RegSetValueExA(void* key, const char* name, unsigned long unused, unsigned long type, const void* data,
                                                    unsigned long size);
__declspec(dllimport) long __stdcall RegQueryValueExA(void* key, const char* name, unsigned long* unused, unsigned long* type, void* data,
                                                      unsigned long* size);
__declspec(dllimport) long __stdcall RegDeleteValueA(void* key, const char* name);
__declspec(dllimport) long __stdcall RegEnumValueA(void* key, unsigned long index, char* name, unsigned long* nameSize,
                                                   unsigned long* unused, unsigned long* type, void* data, unsigned long* size);
__declspec(dllimport) long __stdcall RegEnumKeyA(void* key, unsigned long index, char* name, unsigned long nameSize);
__declspec(dllimport) long __stdcall RegQueryInfoKeyA(void* key, char* className, unsigned long* classNameSize, unsigned long* unused,
                                                      unsigned long* numKeys, unsigned long* maxKeyName, unsigned long* maxClassName,
                                                      unsigned long* numValues, unsigned long* maxValueName, unsigned long* maxValueSize,
                                                      unsigned long* securitySize, void* writeTime);
}

// Kinds of values and errors of Windows.
enum { kTypeText = 1, kTypeTextWithVariables = 2, kTypeBinary = 3, kTypeNumber = 4 };
enum { kErrorNoMemory = 8, kErrorWrongParameter = 87, kErrorMoreData = 234, kErrorNoMoreItems = 259 };

// Writes the changes of a registry key to disk at once, if the key is open; returns the error number.
// FUNCTION: 00674120 ?Flush@RegistryKey@@QAEJXZ
long RegistryKey::Flush()
{
    if (m_isOpen)
        m_status = RegFlushKey(m_key);
    return m_status;
}

// Opens a key of the Windows registry or creates it.
// FUNCTION: 00674140 ??0RegistryKey@@QAE@PBDPAXHK@Z
RegistryKey::RegistryKey(const char* path, void* parent, int create, unsigned long access)
    : m_key(0), m_status(0), m_isOpen(0), m_buffer(0), m_bufferSize(0), m_isChanged(0)
{
    m_emptyText = 0;
    if (access)
    {
        if (create)
        {
            unsigned long isNew;
            m_status = RegCreateKeyExA(parent, path, 0, 0, 0, access, 0, &m_key, &isNew);
        }
        else
            m_status = RegOpenKeyExA(parent, path, 0, access, &m_key);
    }
    else
    {
        if (create)
            m_status = RegCreateKeyA(parent, path, &m_key);
        else
            m_status = RegOpenKeyA(parent, path, &m_key);
    }
    m_isOpen = m_status == 0;
}

// Takes over another registry key and closes the old one.
// FUNCTION: 006741e0 ?SetKey@RegistryKey@@QAEXPAX@Z
void RegistryKey::SetKey(void* key)
{
    if (m_isChanged)
        Flush();
    if (m_isOpen)
        RegCloseKey(m_key);
    m_key = key;
}

// Writes a text value. Returns the error number of Windows; does nothing when the key is not open.
// FUNCTION: 00674230 ?WriteText@RegistryKey@@QAEJPBD0@Z
long RegistryKey::WriteText(const char* name, const char* value)
{
    if (m_isOpen)
    {
        m_status = RegSetValueExA(m_key, name, 0, kTypeText, value, lstrlenA(value) + 1);
        UpdateChanged();
    }
    return m_status;
}

// Writes 4 bytes of raw data into the Windows registry.
// FUNCTION: 00674280 ?WriteBinary@RegistryKey@@QAEJPBDH@Z
long RegistryKey::WriteBinary(const char* name, int value)
{
    if (m_isOpen)
    {
        m_status = RegSetValueExA(m_key, name, 0, kTypeBinary, &value, sizeof(value));
        UpdateChanged();
    }
    return m_status;
}

// Writes a 32-bit number into the registry key, if it is open; notes the error number and returns it.
// FUNCTION: 006742c0 ?WriteBinary@RegistryKey@@QAEJPBDM@Z
long RegistryKey::WriteBinary(const char* name, float value)
{
    if (m_isOpen)
    {
        m_status = RegSetValueExA(m_key, name, 0, kTypeBinary, &value, sizeof(value));
        UpdateChanged();
    }
    return m_status;
}

// Reads a float from the registry; returns the given standard value if it is not there.
// FUNCTION: 00674300 ?ReadBinary@RegistryKey@@QAEMPBDM@Z
float RegistryKey::ReadBinary(const char* name, float defaultValue)
{
    float value;
    unsigned long size = sizeof(value);
    if (m_isOpen)
    {
        m_status = RegQueryValueExA(m_key, name, 0, 0, &value, &size);
        if (m_status == 0)
            return value;
    }
    return defaultValue;
}

// Writes a block of raw data into the Windows registry.
// FUNCTION: 00674350 ?WriteBinary@RegistryKey@@QAEJPBDPBXK@Z
long RegistryKey::WriteBinary(const char* name, const void* data, unsigned long size)
{
    if (m_isOpen)
    {
        m_status = RegSetValueExA(m_key, name, 0, kTypeBinary, data, size);
        UpdateChanged();
    }
    return m_status;
}

// Writes a number. Returns the error number of Windows; does nothing when the key is not open.
// FUNCTION: 00674390 ?WriteNumber@RegistryKey@@QAEJPBDK@Z
long RegistryKey::WriteNumber(const char* name, unsigned long value)
{
    if (m_isOpen)
    {
        m_status = RegSetValueExA(m_key, name, 0, kTypeNumber, &value, sizeof(value));
        UpdateChanged();
    }
    return m_status;
}

// Deletes a value of the key. Returns the error number of Windows.
// FUNCTION: 006743d0 ?DeleteValue@RegistryKey@@QAEJPBD@Z
long RegistryKey::DeleteValue(const char* name)
{
    if (m_isOpen)
    {
        m_status = RegDeleteValueA(m_key, name);
        UpdateChanged();
    }
    return m_status;
}

// Reads a 32-bit number from the registry; returns the given standard value if it is not there.
// FUNCTION: 00674400 ?ReadNumber@RegistryKey@@QAEKPBDK@Z
unsigned long RegistryKey::ReadNumber(const char* name, unsigned long defaultValue)
{
    unsigned long type = kTypeBinary;
    unsigned long value = 0;
    unsigned long size = sizeof(value);
    if (m_isOpen)
        m_status = RegQueryValueExA(m_key, name, 0, &type, &value, &size);
    return m_status ? defaultValue : value;
}

// Goes to the next value while listing a registry key.
// FUNCTION: 00674460 ?Next@RegistryValueIterator@@QAEJXZ
long RegistryValueIterator::Next()
{
    if (m_status != 0)
        return m_status;
    if (m_numValues == m_index)
        return kErrorNoMoreItems;
    unsigned long nameSize = m_nameCapacity;
    m_dataSize = m_dataCapacity;
    m_status = RegEnumValueA(m_key->GetKey(), m_index, m_name, &nameSize, 0, &m_type, m_data, &m_dataSize);
    ++m_index;
    return m_status;
}

// Gets the name of the next key below a registry key; returns the error number, or 0x103 when there is no more.
// FUNCTION: 006744c0 ?Next@RegistryKeyIterator@@QAEJXZ
long RegistryKeyIterator::Next()
{
    if (m_status != 0)
        return m_status;
    if (m_numKeys == m_index)
        return kErrorNoMoreItems;
    unsigned long nameSize = m_nameCapacity;
    m_status = RegEnumKeyA(m_key->GetKey(), m_index, m_name, nameSize);
    ++m_index;
    return m_status;
}

// FUNCTION: 00674500 ??1RegistryKey@@QAE@XZ
RegistryKey::~RegistryKey()
{
    SetKey(0);
    if (m_buffer)
    {
        delete[] m_buffer;
        m_buffer = 0;
    }
}

// Makes the buffer for reading registry values larger.
// FUNCTION: 00674550 ?Reserve@RegistryKey@@AAEXK@Z
void RegistryKey::Reserve(unsigned long size)
{
    if ((m_status == 0 || m_status == kErrorMoreData) && size > m_bufferSize)
    {
        char* buffer = new char[size];
        if (buffer)
        {
            delete[] m_buffer;
            m_buffer = buffer;
            m_bufferSize = size;
        }
        else
            m_status = kErrorNoMemory;
    }
}

// Asks an open registry key for its longest value name and value data and allocates one buffer for each.
// FUNCTION: 006745b0 ??0RegistryValueIterator@@QAE@PAVRegistryKey@@@Z
RegistryValueIterator::RegistryValueIterator(RegistryKey* key) : m_key(key), m_index(0), m_name(0), m_data(0)
{
    m_status = m_key->GetStatus();
    if (m_status == 0)
        m_status = RegQueryInfoKeyA(m_key->GetKey(), 0, 0, 0, 0, 0, 0, &m_numValues, &m_nameCapacity, &m_dataCapacity, 0, 0);
    if (m_status == 0 && m_numValues != 0)
    {
        ++m_nameCapacity;
        ++m_dataCapacity;
        m_name = new char[m_nameCapacity];
        if (!m_name)
            m_status = kErrorNoMemory;
        else if (m_dataCapacity)
        {
            m_data = new char[m_dataCapacity];
            if (!m_data)
                m_status = kErrorNoMemory;
        }
    }
}

// FUNCTION: 00674660 ??1RegistryValueIterator@@QAE@XZ
RegistryValueIterator::~RegistryValueIterator()
{
    delete[] m_name;
    delete[] m_data;
}

// Begins an enumeration of the subkeys of an open registry key: gets their number and longest name and allocates the name buffer;
// keeps the error code (8 when out of memory).
// FUNCTION: 00674690 ??0RegistryKeyIterator@@QAE@PAVRegistryKey@@@Z
RegistryKeyIterator::RegistryKeyIterator(RegistryKey* key) : m_key(key), m_index(0), m_name(0)
{
    m_status = m_key->GetStatus();
    if (m_status == 0)
        m_status = RegQueryInfoKeyA(m_key->GetKey(), 0, 0, 0, &m_numKeys, &m_nameCapacity, 0, 0, 0, 0, 0, 0);
    if (m_status == 0 && m_numKeys != 0)
    {
        ++m_nameCapacity;
        m_name = new char[m_nameCapacity];
        if (!m_name)
            m_status = kErrorNoMemory;
    }
}

// FUNCTION: 00674710 ??1RegistryKeyIterator@@QAE@XZ
RegistryKeyIterator::~RegistryKeyIterator()
{
    delete[] m_name;
}

// Reads a number from the Windows registry; returns a default value when it is missing.
// FUNCTION: 00674720 ?ReadNumberOrText@RegistryKey@@QAEKPBDK@Z
unsigned long RegistryKey::ReadNumberOrText(const char* name, unsigned long defaultValue)
{
    unsigned long value = 0;
    unsigned long type = kTypeBinary;
    unsigned long size = m_bufferSize;
    if (m_isOpen)
    {
        m_status = RegQueryValueExA(m_key, name, 0, &type, m_buffer, &size);
        if ((m_status == 0 && !m_buffer) || m_status == kErrorMoreData)
        {
            Reserve(size);
            m_status = RegQueryValueExA(m_key, name, 0, &type, m_buffer, &size);
        }
        if (m_status == 0)
        {
            switch (type)
            {
            case kTypeText:
            {
                int number = atoi(m_buffer);
                value = number < 0 ? 0 : number;
                break;
            }
            case kTypeBinary:
            case kTypeNumber:
                value = *(unsigned long*)m_buffer;
                break;
            }
        }
    }
    return m_status ? defaultValue : value;
}

// Reads a text value into the buffer of this object and makes the buffer larger when it is too small.
// Returns an empty text when that fails or the value has another type.
// FUNCTION: 006747f0 ?ReadText@RegistryKey@@QAEPBDPBD@Z
const char* RegistryKey::ReadText(const char* name)
{
    unsigned long type = kTypeText;
    unsigned long size = m_bufferSize;
    if (m_isOpen)
    {
        m_status = RegQueryValueExA(m_key, name, 0, &type, m_buffer, &size);
        if ((m_status == 0 && !m_buffer) || m_status == kErrorMoreData)
        {
            Reserve(size);
            m_status = RegQueryValueExA(m_key, name, 0, &type, m_buffer, &size);
        }
        if (m_status == 0 && type != kTypeText && type != kTypeTextWithVariables)
            m_status = kErrorWrongParameter;
    }
    if (m_status == 0 && size != 0)
        return m_buffer;
    return &m_emptyText;
}

// Reads a block of raw data from the Windows registry.
// FUNCTION: 006748b0 ?ReadBinary@RegistryKey@@QAEKPBDPAPAX@Z
unsigned long RegistryKey::ReadBinary(const char* name, void** data)
{
    unsigned long type = kTypeBinary;
    unsigned long size = m_bufferSize;
    if (m_isOpen)
    {
        m_status = RegQueryValueExA(m_key, name, 0, &type, m_buffer, &size);
        if ((m_status == 0 && !m_buffer) || m_status == kErrorMoreData)
        {
            Reserve(size);
            m_status = RegQueryValueExA(m_key, name, 0, &type, m_buffer, &size);
        }
        if (m_status == 0 && type != kTypeBinary)
            m_status = kErrorWrongParameter;
    }
    if (m_status == 0 && size != 0)
    {
        *data = m_buffer;
        return size;
    }
    *data = 0;
    return 0;
}

// Reads a block of data from the registry and copies it, if it is there and has exactly the given size; returns whether that worked.
// FUNCTION: 00674970 ?ReadBinary@RegistryKey@@QAE_NPBDPAXK@Z
bool RegistryKey::ReadBinary(const char* name, void* data, unsigned long size)
{
    void* buffer;
    unsigned long bufferSize = ReadBinary(name, &buffer);
    if (bufferSize == 0 || size != bufferSize)
        return false;
    memcpy(data, buffer, size);
    return true;
}
