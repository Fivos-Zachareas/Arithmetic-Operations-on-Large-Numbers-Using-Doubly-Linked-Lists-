#include <stdio.h>
#include <stdlib.h>

struct Node {
int data;
struct Node* next;
struct Node* prev;
};
//GLOBAL METABLITES GIA ELENXOUS
int countmax=0;
int countmin = 0;
long long int numm1=0;
long long int numm2=0;
int DIGIT=0;
int PERIPTOSI=0;
int PROSIMO=0;


// Dimiourgia kombou me tin nea timi
struct Node* createNode(int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
 if (newNode == NULL) {
        // Η κλήση malloc απέτυχε
        printf("Error: Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
newNode->data = value;
newNode->next = NULL;
newNode->prev = NULL;

return newNode;
}
//Emfanisi tis listas tou kathe arithmou
void printList(struct Node* head) {
// Εκτύπωση της λίστας από την αρχή προς το τέλος
struct Node* current = head;
while (current != NULL) {
printf("%d ", current->data);
current = current->next;
}
printf("\n");
}
//DIMIOURGIA KOMBON GIA KATHE ARITHMO POU BENI STO TELOS TIS LISTAS
void appendList(struct Node** head, struct Node** tail, int value) {
struct Node* newNode = createNode(value);
if (*head == NULL) {
*head = newNode;
*tail = newNode;
} else {
(*tail)->next = newNode;
newNode->prev = *tail;
*tail = newNode;
}
}



// EMFANIZI TO PINAKA ANAPODA
void print(struct Node* reverse) {
printf("Result in reverse: ");
int count=0;
struct Node* current = reverse;
int countmax1=countmax;
while (current != NULL) {
if(PERIPTOSI==1){
printf("-%d ",current->data);

}
else if (countmax==countmax1&&DIGIT<0){
printf("-%d ", current->data);

}
else{
printf("%d ", current->data);

}

current = current->prev ;
countmax--;
PERIPTOSI=0;
}
printf("\n");
}




//PROSTHETI DIO ARITHMOUS KAI KALITE APO TIN prosthesi
struct Node* addLists(struct Node* list1, struct Node* list2) {
struct Node* resultHead = NULL;
struct Node* current1 = list1;
struct Node* current2 = list2;
int carry = 0;


if(numm1<0&&numm2<0){
printf("EDOPROBLIMA<0 <0");

DIGIT=-1;
while (current1 != NULL || current2 != NULL) {
int sum = carry;

if (current1 != NULL) {
sum += current1->data;
current1 = current1->next;
}
if (current2 != NULL) {
sum += current2->data;
current2 = current2->next;
}

appendList(&resultHead, &resultHead, -sum % 10);
carry = sum / 10;

}

return resultHead;
}

else if(numm1>0&&numm2>0){
printf("EDOPROBLIMA>0 >0");
while (current1 != NULL || current2 != NULL) {
int sum = carry;

if (current1 != NULL) {
sum += current1->data;
current1 = current1->next;
}
if (current2 != NULL) {
sum += current2->data;
current2 = current2->next;
}

appendList(&resultHead, &resultHead, sum % 10);
carry = sum / 10;

}

return resultHead;
}
}
//PROSTHETI DIO ARITHMOUS KAI KALITE APO TIN prosthesi1
struct Node* addLists1(struct Node* list1, struct Node* list2) {
struct Node* resultHead = NULL;
struct Node* current1 = list1;
struct Node* current2 = list2;
int carry = 0;
        if(numm1>0&&numm2<0&&numm2*(-1)>numm1){
        printf("EDOPROBLIMA >0 <0");
        DIGIT=1;
        while (current1 != NULL || current2 != NULL) {
        int sum = carry;

        if (current1 != NULL) {
        sum += current1->data;
        current1 = current1->next;
        }
        if (current2 != NULL) {
        sum += current2->data;
        current2 = current2->next;
        }

        appendList(&resultHead, &resultHead, -sum % 10);
        carry = sum / 10;

        }
       
        return resultHead;
        }

        if(numm1<0&&numm2>0){
        printf("EDOPROBLIMA <0 >0");
        PERIPTOSI=1;
        while (current1 != NULL || current2 != NULL) {
        int sum = carry;

        if (current1 != NULL) {
        sum += (-1)*current1->data;
        current1 = current1->next;
        }
        if (current2 != NULL) {
        sum += current2->data;
        current2 = current2->next;
        }

        appendList(&resultHead, &resultHead, sum % 10);
        carry = sum / 10;

        }
        
        return resultHead;
        }

        else if(numm1>0&&numm2<0){
        printf("EDOPROBLIMA >0 <0");
        PERIPTOSI=0;
        while (current1 != NULL || current2 != NULL) {
        int sum = carry;

        if (current1 != NULL) {
        sum += current1->data;
        current1 = current1->next;
        }
        if (current2 != NULL) {
        sum += (-1)*current2->data;
        current2 = current2->next;
        }

        appendList(&resultHead, &resultHead, sum % 10);
        carry = sum / 10;

        }
         
        return resultHead;
        }

}
//AFERI DIO ARITHMOUS
struct Node* delLists1(struct Node* list1, struct Node* list2) {


struct Node* resultHead = NULL;
struct Node* current1 = list1;
struct Node* current2 = list2;
struct Node* current3=NULL;
int carry =0;
int sum1=0;
int sum2=0;
int sum3=0;
int key=0;

while (current1 != NULL || current2 != NULL) {

if (numm1<0&&numm2<0){
numm1*=-1;
numm2*=-1;
}
if (current1 != NULL) {

sum1 = current1->data;//PROTOS ARITHMOS-TO ATHRISMA AN INE ARNITIKO


current1 = current1->next;
}
if (current2 != NULL) {


//DEYTEROS ARITHMOS
sum2=current2->data;

if (sum1 - sum2 == 0) {
sum3 = 0;
}


if (sum1 - sum2 > 0) {
sum3 = sum1 - sum2;
if (key == 1) {
sum3 -= key;
key = 0;
}
}



if (sum1 - sum2 < 0) {
key=1; // AN BGAINI ARNITIKO ATHRISMA
sum3 = 10 + sum1 - sum2; // 10-TO ATHRISMA

}

current2 = current2->next;
}

if (countmin <= countmax-1) {

if(sum1-sum2<0){

appendList(&resultHead, &resultHead, sum3%10);

}
if(sum1-sum2>0){
if(key==1){
appendList(&resultHead, &resultHead, sum3-1 % 10);//mioni ton epomeno ean o proigoumenos ine <0
}

else{
appendList(&resultHead, &resultHead, sum3 % 10);
}
}
if(sum1-sum2==0){
appendList(&resultHead, &resultHead, (sum3 % 10));

}
}
else
{
if(key==1){
appendList(&resultHead, &resultHead, sum3-1);
key=0;
}
else{
appendList(&resultHead, &resultHead, (sum1-sum2));
}
}



sum1=0;
sum2=0;

countmin++;
}
          


return resultHead;

}
void freeListNodes(struct Node* head); 

// Eleutheroni tin lista 
void freeList(struct Node** head, struct Node** tail) {
    freeListNodes(*head);
    *head = NULL;
    *tail = NULL;
}


void freeListNodes(struct Node* head) {
    struct Node* current = head;
    struct Node* next;

    while (current != NULL) {
        next = current->next;
        free(current);
        current = next;
    }
}





// Eleutherosi listas
void freeResults(struct Node* result) {
    freeListNodes(result);
}

//PROSTHETI DIO ARITHMOUS KAI KALITE APO TIN aferaisi
void prosthesi1(long long int num1, long long int num2) {


numm1=num1;
numm2=num2;
if(num1>0&&num2>0){
struct Node* head1 = NULL;
struct Node* tail1 = NULL;
struct Node* head2 = NULL;
struct Node* tail2 = NULL;
if(PROSIMO==0)
DIGIT=0;
else if(PROSIMO==1){
        if(num1>num2)
    DIGIT=-1;
    else
        DIGIT=-1;
}
else if(PROSIMO==2){
       if(num1>num2)
    DIGIT=0;
    else
        DIGIT=0;
}
while (num1 > 0) {
int digit = num1 % 10;

appendList(&head1, &tail1, digit);
num1 /= 10;
}

while (num2 > 0) {
int digit = num2 % 10;
appendList(&head2, &tail2, digit);
num2 /= 10;
}
struct Node* result = addLists(head1, head2);
print(result);

     freeList(&head1, &tail1);
        freeList(&head2, &tail2);
        freeResults(result);
          
}

}
void aferaisi(long long int num1, long long int num2) {
   long long int traid;

      if(num1<0&&num2>0||num1>0&&num2<0){

            if(num1<0){
                 PROSIMO=1;

        prosthesi1(-num1, num2);
            }
      else{
            PROSIMO=2;
         prosthesi1(num1, -num2);
            }
      }


   if(num1<0 && num2<0){
        DIGIT=-1;

        if(num2*(-1)>num1*(-1)){
            traid=num1;
            num1=num2;
            num2=traid;
                DIGIT=0;

    }
    


    numm1=num2;
    numm2=num1;
        num1*=-1;
        num2*=-1;
    struct Node* head1 = NULL;
    struct Node* tail1 = NULL;
    struct Node* head2 = NULL;
    struct Node* tail2 = NULL;
        int count=0;
 while (num1 > 0) {
         int digit=0;
       
       digit = num1 % 10;
           
        appendList(&head1, &tail1, digit);
        num1 /= 10;
        count++;
    }

    while (num2> 0) {

        int digit = num2 % 10;
         countmax++;
        appendList(&head2, &tail2, digit);
        num2 /= 10;
    }

    struct Node* result = delLists1(head1, head2);
    print(result);
             freeList(&head1, &tail1);
        freeList(&head2, &tail2);
        freeResults(result);
}



        if(num1>0 && num2>0){
                DIGIT=0;
               if(PROSIMO==1)
                DIGIT=-1;
                else if(PROSIMO==2)
                DIGIT=0;
               if(num2>num1){
            traid=num1;
            num1=num2;
            num2=traid;
            DIGIT=-1;
            if(PROSIMO==2)
                DIGIT=-1;
            if(PROSIMO==1)
                DIGIT=0;

    }

         numm1=num1;
         numm2=num2;
         struct Node* head1 = NULL;
        struct Node* tail1 = NULL;
        struct Node* head2 = NULL;
        struct Node* tail2 = NULL;

    while (num1 > 0) {

            int digit = num1 % 10;
            appendList(&head1, &tail1, digit);
            num1 /= 10;
        }

    while (num2 > 0) {
        countmax++;
        int digit = num2 % 10;
        appendList(&head2, &tail2, digit);
        num2 /= 10;
    }

    struct Node* result = delLists1(head1, head2);
    print(result);
         freeList(&head1, &tail1);
        freeList(&head2, &tail2);
        freeResults(result);
}
}


//PROSTHETI DIO ARITHMOUS
void prosthesi(long long int num1, long long int num2) {
    if(num1<0&&num2>0||num1>0&&num2<0){

            if(num1<0){
                PROSIMO=1;
        aferaisi(-num1, num2);
            }
      else{
            PROSIMO=2;
         aferaisi(num1, -num2);
            }
      }


numm1=num1;
numm2=num2;
if(num1>0&&num2>0){
struct Node* head1 = NULL;
struct Node* tail1 = NULL;
struct Node* head2 = NULL;
struct Node* tail2 = NULL;
if(PROSIMO==0)
DIGIT=0;
else if(PROSIMO==1){
        if(num1>num2)
    DIGIT=-1;
    else
        DIGIT=0;
}
else if(PROSIMO==2){
       if(num1>num2)
    DIGIT=0;
    else
        DIGIT=-1;
}
while (num1 > 0) {
int digit = num1 % 10;

appendList(&head1, &tail1, digit);
num1 /= 10;
}

while (num2 > 0) {
int digit = num2 % 10;
appendList(&head2, &tail2, digit);
num2 /= 10;
}
struct Node* result = addLists(head1, head2);
print(result);
          freeList(&head1, &tail1);
        freeList(&head2, &tail2);
        freeResults(result);           

          
}
if(num1<0&&num2<0){
struct Node* head1 = NULL;
struct Node* tail1 = NULL;
struct Node* head2 = NULL;
struct Node* tail2 = NULL;
    if(PROSIMO==0)
    DIGIT=-1;
    else{
            if(num1<num2)
        DIGIT=-1;
        else
            DIGIT=0;
    }


    while (num1 < 0) {
        int digit = num1 % 10;
        appendList(&head1, &tail1, digit);
        num1 /= 10;
    }

    while (num2 < 0) {
        int digit = num2 % 10;
        appendList(&head2, &tail2, digit);
        num2 /= 10;
    }
    struct Node* result = addLists(head1, head2);
    print(result);
                      freeList(&head1, &tail1);
        freeList(&head2, &tail2);
        freeResults(result);
    }
}

void MENU() {
    int choice;

    do {
        
            do{
        printf("Dialekste arithmitiki praksi pou thelete na ginei:\n");
        printf("Gia tin prosthesi patiste to 1\n");
        printf("Gia tin aferaisii patiste to 2\n");
        printf("Gia ton pollaplasiasmo patiste to 3\n");
        printf("Gia tin eksodo apo to programma patiste to 4\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
            }while(choice<1&&choice>4);
         long long int num1=0, num2=0;
       
               

        switch (choice) {
            case 1:
             printf("Enter the first number: ");
                scanf("%lld", &num1);
                printf("Enter the second number: ");
                scanf("%lld", &num2);
                printf("Prosthesi\n");

                prosthesi(num1, num2);


                break;
            case 2: printf("Enter the first number: ");
                scanf("%lld", &num1);
                printf("Enter the second number: ");
                scanf("%lld", &num2);

                printf("Aferaisi\n");
                aferaisi(num1,num2);


                break;
            case 3:
                printf("Pollaplasiasmos\n");
                // Implement multiplication here
                break;
            case 4:
                printf("Exit\n");
                exit(1);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }

            countmax=0;
            countmin = 0;
            numm1=0;
            numm2=0;
            DIGIT=0;
            PERIPTOSI=0;
            PROSIMO=0;

        
     } while (choice!=4);
}



int main() {
    MENU();

    return 0;

}


	
