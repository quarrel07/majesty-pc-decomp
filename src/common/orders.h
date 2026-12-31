// An entry of the tables that give each unit order (its number: 0x1000 up, the game's own 0x2000 up) the function that
// starts it. An entry with number 0 ends a table.
#ifndef ORDERS_H
#define ORDERS_H

struct OrderHandler {
    int order;
    void *start;
};

#endif
