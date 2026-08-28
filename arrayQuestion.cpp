                                //1.cpp






// #include<iostream>
// using namespace std;

// int main(){

//     int array[6]={2,5,8,9,6,4};


//      int sum=0;
//      for(int i=0;i<6;i++){

//         sum=sum+array[i];


//      }
//      cout<<sum;

//      return 0;
     
// }










//                      2.cpp
  




// #include<iostream>
// using namespace std;

// int main(){


//     int arr[]={12,34,25,67,90,14};


//     cout<<sizeof(arr)<<endl;
//     cout<<sizeof(arr[0])<<endl;


//      int no=sizeof(arr)/sizeof(arr[0]);
     
//      cout<<"The no of element in the array is :"<<no<<endl;

//      return 0;
      



// }







//                         3.cpp







// #include<iostream>
// using namespace std;

// int main(){


//     int arr[]={45,67,89,34,69,94};


//     int size=sizeof(arr)/sizeof(arr[0]);



//      cout<<"printing the original array:"<<endl;

//     for (int i=0;i<size;i++){ 
         

//         cout<<arr[i]<<" " <<endl;

//     }    

    
//     cout<<"size of array elements is :"<<size <<endl;


   
    



//     int sum=0;
//     for(int i=0;i<size;i++){

//          sum+=arr[i];


//     }
//     cout<<"sum of array elements is :"<<sum<<endl;

    
//     float avg=float (sum)/size;

//     cout<<"The average of array elements is :"<<avg<<endl;


//     return 0;


// }








                      //4.cpp





// #include<iostream>
// using namespace std;

// int main(){

//     int arr[]={7,3,2,9,0,3,8};

//     int size = sizeof(arr)/sizeof(arr[0]);

//     int min  = arr[0];

//     for(int i=1;i<size;i++){

//          if (min>arr[i]){
//             min = arr[i];

//          }
//     }

//     cout<<"The minimum of array elements is :"<<min<<endl;




//     int max=arr[0];
//     for(int i=1;i<size;i++){ 

//         if(max<arr[i]){

//             max=arr[i];

//         }
        


//     }

//     cout<<"The maximum of array elements is :"<<max<<endl;

//     return 0;
// }







//                           5.cpp




// #include<iostream>
// using namespace std;

// int main(){

//     int arr[7]={2,3,4,9,6,2,2};

//     int count = 0 ;
//     int element=2;

//     for (int i=0;i<7;i++){

//         if(arr[i] == element){
//             count +=1;// count++   count = count + 1 
//         }
//     }

//     cout<<count<<endl;
//     cout <<"The occurence of the given element is :"<<count <<endl;

//     return 0;


// }






//                       6.cpp



// #include<iostream>
// using namespace std;
// int main(){

//     int arr[5]={2,8,9,1,5};

//     cout<<"original array:"<<endl;
//     for(int i=0;i<5;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;





//     int brr[5];


//     for(int i =4;i>=0;i--){

//         brr[5-i-1]=arr[i];

//     }
//     cout<<"Reversed array:"<<endl;
//     for(int i=0;i>5;i++){
//         cout<<brr[i]<<" ";
//     }
//     cout<<endl;


    
// }






                    //7.cpp









// #include<iostream>
// using namespace std;
// int main(){

//      int arr[5]={1,2,4,5,8};
//      cout<<"original array :";

//      for(int i=0;i<5;i++){

//         cout<<arr[i]<<" ";

//      }
//      cout<<endl;

//      int start,end,temp;


//      start=0;
//      end=4;
     

//      while (start<=end)

//      {
//         temp=arr[start];
//         arr[start]=arr[end];
//          arr[end]=arr[start];
//          start++;
//          end--;
//      }    
     
//     cout<<"reversed array :"<<endl;

//     for(int i=0;i<5;i++){
//         cout<<arr[i]<<" ";
//     }


//     return 0;
// }






//                     8.cpp





// #include<iostream>
// using namespace std;
// int main(){

//     int arr[]={1,8,2,5,11,9,0};
//     int size = sizeof(arr)/sizeof(arr[0]);

//     cout<<"printing the even elements in the array :";
//     for(int i=0;i<size;i++){
//         if (arr[i] %2 ==  0){
//             cout<<arr[i]<<" ";

//         }
//     }
//     cout<<endl;


//     cout<<"printing the odd elements in the array:";
//     for(int i=0;i<size;i++){
//         if(arr[i] % 2 != 0 ){
//             cout<<arr[i]<<" "   ;
//         }         
//     }

//     return 0;
// }






                //9.cpp





#include<iostream>
using namespace std;
int main(){


    int arr[]={2,3,7,1,0,0,0,2};

    int size = sizeof(arr)/sizeof(arr[0]);

    int element=3;
    int count = 0;
    for(int i = 0;i<size;i++){

        if(arr[i]==element ){
            count++;

        }
    }
    if(count==2){

        cout<<"the given element is duplicate.";

    }
    else{
        cout<<"the given element is not duplicate.";
        
    }
    return 0;
}