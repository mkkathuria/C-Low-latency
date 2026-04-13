#pragma once

// implementing a unique pointer
template <typename T>
class UniquePtr
{
private:
    T *m_ptr;

public:
    UniquePtr(T *ptr) : m_ptr(ptr) {}
    ~UniquePtr()
    {
        delete m_ptr;
    }
    // deleting copy constructor and copy assignment operator, so that only one object has ownership
    UniquePtr(const UniquePtr &) = delete;
    UniquePtr &operator=(const UniquePtr &) = delete;

    // move constructor and move assignment operator
    UniquePtr(UniquePtr &&other)
    {
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
    }

    UniquePtr &operator=(UniquePtr &&other)
    {
        if (&other != this)
        {
            delete m_ptr;
            m_ptr = other.m_ptr;
            other.m_ptr = nullptr;
        }
        return (*this);
    }

    T &operator*() const
    {
        return *m_ptr;
    }

    T *operator->() const
    {
        return m_ptr;
    }

    // Release ownership — caller takes responsibility
    T *release()
    {
        T *temp = m_ptr;
        m_ptr = nullptr;
        return temp;
    }

    // Replace managed pointer
    void reset(T *p = nullptr)
    {
        delete m_ptr;
        m_ptr = p;
    }
};
