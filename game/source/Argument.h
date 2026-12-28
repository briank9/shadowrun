// A reference as an argument. That the original had such a class shows in the functions that make objects: cl copies the pointers and
// references among the arguments of a function with an array on the stack to a safer place, and these it leaves where they are.
#pragma once

template <class T>
struct Argument
{
    operator const T&() const { return *m_value; }

    const T* m_value;                                                  // +0x00
};
template <class T>
inline Argument<T> MakeArgument(const T& value)
{
    Argument<T> argument;
    argument.m_value = &value;
    return argument;
}
