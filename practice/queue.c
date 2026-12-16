#include <stdio.h>
#define size 5
struct queue{
    int rear;
    int front;
    int arr[size];
};
void enqueue (struct queue *q,int x){
    
        if(q->front==-1){
            q->front++;
        }
    
    q->rear++;
    q->arr[q->rear]=x;
    
}
void dequeue(struct queue *q){
    q->front++;
}

void is_empty(struct queue *q){
    if(q->front==-1){
        printf("queue is empty");
    }
    else{printf("not empty");}
}
void isfull(struct queue *q){
    if(q->rear==size-1){
        printf("queue is full");
    }
    else {
        printf("not full");
    }
}
void traversal(struct queue *q){
    if(q->rear > size-1){
        printf("its full");
    }
    if(q->front<0){
        printf("its empty");
    }
    for (int i=q->front;i<=q->rear;i++){
        printf("%d",q->arr[i]);
    }
}
int main(){
    struct queue q;
    q.front =-1;
    q.rear =-1;
    
   enqueue(&q,1);
     enqueue(&q,2);
      enqueue(&q,3);
        enqueue(&q,4);
          enqueue(&q,5);
            enqueue(&q,6);
      traversal(&q);
      isfull(&q);
      is_empty(&q);
    
      

}