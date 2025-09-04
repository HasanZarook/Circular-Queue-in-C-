# include<iostream>
using namespace std;

class Queue{
		private:
			int A[5];
			int front;
			int rear;
			
		public:
			int size=5;
		 	Queue(){
				 front= -1;
				 rear= -1;
			}
			int isfull(){
				if(front==0 && rear == (size-1)){
					//	
					return 1;
					}
					if(front==(rear+1)){
					//	cout<<"Queue is full"<<endl;
					return 1;
					}return 0;
					}
					
			void enQueue(int d){
				if(isfull()==1){
					cout<<"Queue is full"<<endl;	
				}
				else
				{
					if(front==-1)
						front=0;
					
					rear=(rear+1)%size;
					A[rear]=d;
					cout<<endl<<"inserted"<<d<<endl;	}
				
			}
			int isEmpty(){
					if(front==-1){
					//	
					return 1;
					}
					else{
						return 0;
					}}
			int deQueue(){	
				int d;
				if(isEmpty()== 1){
					cout<<"Queue is empty"<<endl;
				}
				else{
				d=A[front];	
				if(front==rear){
					front=-1;
					rear=-1;
				}
				else{
				
				front= (front+1)%size;
				
				 }//
					return d;
			}}
					
			void display()  
			{  
    			if(isEmpty()==1){
    				cout<<"Queue is empty, we cannot display anything"<<endl;
				}
				else{
					cout<<"front="<<front<<endl;
					cout<<"rear="<<rear<<endl;
					for(int i=front;i!=rear; i=(i+1)%size)
						cout<<A[i];
						
						cout<<A[rear];	
						cout<<endl;
						
					
					
				}
			} 
				
};

int main(){
	Queue q;
	q.display();
  q.deQueue();
  
  q.enQueue(8);
  q.enQueue(1);
  q.enQueue(2);
  q.enQueue(3);
  q.enQueue(4);
  q.display();
  
  q.enQueue(6);  //it must show full
  
  
  
  q.deQueue();
  
  q.display();


  return 0;
}
