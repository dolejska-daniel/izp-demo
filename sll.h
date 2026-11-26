
struct t_list_item {
    int value;
    struct t_list_item *next;
};
typedef struct t_list_item ListItem;
typedef ListItem *ListItemPtr;

struct t_list {
    ListItemPtr first;
    ListItemPtr last;
};
typedef struct t_list List;
typedef List *ListPtr;

ListPtr list_ctor();
void list_dtor(ListPtr list);

ListItemPtr list_append(ListPtr list, int value);
void list_remove(ListPtr list, int value);
