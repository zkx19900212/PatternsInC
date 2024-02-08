#include "HWTimerSubject.h"

#include <stdlib.h>

struct HWTimer_LinkNode {
    void* instance;
    UpdateFunction update;
    struct HWTimer_LinkNode* next;
};

static struct HWTimer_LinkNode* HWTimer_LinkNode_head = NULL;

void HWTimerRegister(void* instance, UpdateFunction update) {
    struct HWTimer_LinkNode* new_node = (struct HWTimer_LinkNode*) malloc(sizeof(struct HWTimer_LinkNode)); 
    new_node->instance = instance;
    new_node->update = update;

    if (!HWTimer_LinkNode_head) {
        HWTimer_LinkNode_head = new_node;
        return;
    }
            
    struct HWTimer_LinkNode* iter = HWTimer_LinkNode_head;
    while (iter->next)
        iter = iter->next;
    
    iter->next = new_node;
}

void HWTimerNotify() {
    for (struct HWTimer_LinkNode* iter = HWTimer_LinkNode_head; iter; iter = iter->next) {
        iter->update(iter->instance);
    }
}
