#include "sll.h"
#include <stdlib.h>

ListItemPtr list_item_ctor(int value) {
    ListItemPtr item = malloc(sizeof(ListItem));
    item->value = value;
    item->next = NULL;
    return item;
}

void list_item_dtor(ListItemPtr item) {
    free(item);
}

ListPtr list_ctor() {
    ListPtr list = malloc(sizeof(List));
    list->first = NULL;
    list->last = NULL;
    return list;
}

void list_dtor(ListPtr list) {
    ListItemPtr current = list->first;
    while (current != NULL) {
        ListItemPtr next = current->next;
        list_item_dtor(current);
        current = next;
    }

    free(list);
}

ListItemPtr list_append(ListPtr list, int value) {
    if (list == NULL) {
        return NULL;
    }

    ListItemPtr newItem = list_item_ctor(value);
    if (newItem == NULL) {
        return NULL;
    }

    if (list->first == NULL) {
        list->first = newItem;
        list->last = newItem;
    } else {
        ListItemPtr last = list->last;
        list->last = last->next = newItem;
    }

    return newItem;
}

void list_remove(ListPtr list, int value) {
    if (list == NULL || list->last == NULL) {
        return;
    }

    // TODO: 
    list_item_dtor(list->last);
}
