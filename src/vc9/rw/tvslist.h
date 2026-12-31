// The singly linked list by value of 1.5.2.28 (2018): Rogue Wave's has a list of its own (rw_slist); in this program the same members are a plain
// std::list, walked with checked iterators (005e1440, 005b5eb0) and filled with push_back (005b8910), and a constructor counts no
// state for them. FITTED: that it is a class derived from std::list, and the names it gives Rogue Wave's functions.
#pragma once
#include <list>
#include <algorithm>
template <class T> class RWTValSlist : public std::list<T> {
public:
    typedef std::list<T> container_type;
    container_type &std() { return *this; }
    const container_type &std() const { return *this; }
    void append(const T &a) { this->push_back(a); }
    bool insert(const T &a) { this->push_back(a); return true; }
    using std::list<T>::insert;
    void prepend(const T &a) { this->push_front(a); }
    size_t entries() const { return this->size(); }
    bool isEmpty() const { return this->empty(); }
    T removeFirst() { T a = this->front(); this->pop_front(); return a; }
    T get() { return removeFirst(); }
    T &first() { return this->front(); }
    const T &first() const { return this->front(); }
    bool contains(const T &a) const { return ::std::find(this->begin(), this->end(), a) != this->end(); }
    bool remove(const T &a)
    {
        typename container_type::iterator i = ::std::find(this->begin(), this->end(), a);
        if (i == this->end()) return false;
        this->erase(i);
        return true;
    }
};
