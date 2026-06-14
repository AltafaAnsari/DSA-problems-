Node* removeKthNode(Node* head, int k){
    Node* fast = head;
    Node* slow = head;
    for(int i=0; i<k; i++) fats = fats->next;
    if(fast == NULL) return head->next;
    while(fast->next != NULL){
        fast = fats->next;
        slow = slow->next;
    }
    Node* delNode = slow->next;
    slow->next = slow->next->next;
    free(delNode);    // delete it after the slow's pointer changes
    return head;
}