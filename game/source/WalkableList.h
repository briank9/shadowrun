// A vector that can be gone through without its limits at hand. The names are ours.
#pragma once

#include "HeapAllocator.h"
#include <algorithm>
#include <vector>

namespace sr
{
template <class T>
class WalkableList : public std::vector<T, HeapAllocator<T> >
{
public:
    typedef std::vector<T, HeapAllocator<T> > Base;
    typedef typename Base::iterator iterator;

    class Walk
    {
    public:
        Walk() : m_current(), m_end() { m_list = 0; }
        ~Walk() {}
        Walk(WalkableList* list)
        {
            m_list = list;
            m_current = list->begin();
            m_end = list->end();
        }
        Walk& operator=(const Walk& other)
        {
            m_list = other.m_list;
            WalkableList* list = m_list;
            if (list)
            {
                m_current = other.m_current;
                m_end = list->end();
            }
            return *this;
        }
        Walk& operator++()
        {
            ++m_current;
            return *this;
        }
        void Next() { ++m_current; }
        T& Get() const { return *m_current; }
        T* operator->() const { return &*m_current; }
        T& operator*() const { return *m_current; }
        iterator GetPlace() const { return m_current; }
        iterator GetEnd() const { return m_end; }
        bool IsAtEnd() const { return m_current == m_end; }

    private:
        WalkableList* m_list;                                          // +0x00
        iterator      m_current;                                       // +0x04
        iterator      m_end;                                           // +0x08
    };

    WalkableList() : m_unknown10(0), m_unknown14(0) {}
    __declspec(noinline) Walk GetWalk() { return Walk(this); }
    size_t size() const { return Base::size(); }
    T& operator[](size_t index) { T& entry = this->_Myfirst[index]; return entry; }
    void push_back(const T& value) { Base::push_back(value); }
    void Resize(size_t count) { this->resize(count); }
    void Sort() { std::sort(this->begin(), this->end()); }

    int m_unknown10;                                                   // +0x10
    int m_unknown14;                                                   // +0x14
};
}
