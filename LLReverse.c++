Node* reverseLinkedList(Node* head){    // T.C. = O(N), S.C. = O(1)
    Node* temp = head;
    Node* prev = NULL; // bcs 1st node should point to NULL of reversed L.L.
    while( temp != NULL){
        Node* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }
    return prev; // bcs now prev is a new head
}

// By recursion
Node* reverse(head){           //T.C. = O(n), S.C.=O(N), bcs of stack storage of recursion
    if(head == NULL || head->next == NULL){
        return head;
    }

    Node* newHead = reverse(head->next);
    Node* front = head->next;
    front->next = head;
    head->next = NULL;
    return newHead;
}
