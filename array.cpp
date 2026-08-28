




         //   intializatiion of array  




// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={1,2,3,4,5};

//     int arr1[5];
//     arr1[0]=10;
//     arr1[1]=20;
//     arr1[2]=30;
//     arr1[3]=40;
//     arr1[4]=50;


//     return 0;

// }







//           accessing array elements using index





/*

#include<iostream>
using namespace std;



int main(){


    int arr[5]={11,72,39,43,58};


    cout<< "accessing array elements:"<<endl;
    cout <<"element at index 0:"<< arr[0]<<endl;
    cout<<"element at index 1:"<<arr[1]<<endl;
    cout<<"element at index 2:"<<arr[2]<<endl;
    cout<<"element at index 3:"<<arr[3]<<endl;
    cout <<"element at index 4:"<<arr[4]<<endl;



    return 0;
}

*/




//       How to take input in an array



/*

#include<iostream>
using namespace std;

int main(){

    int arr[5];

    for(int i=0;i<5;i++){

        cin>>arr[i];

    }

    cout<<"printing the array"<<endl;

    for(int i=0;i<5;i++){

        cout<<arr[i]<<endl;
    }


    return 0;

}

*/







//       insertion at the beginning






/*
#include<iostream>
using namespace std;
int main(){


    int arr[6]={1,2,3,4,5};
       

    cout<<"original array :";
    for(int i=0;i<=4;i++){


         cout<<arr[i]<<" ";

    }
    cout<<endl;
     


    int newelement=10;
    //shifting element to the right to make space for the new element
    for(int i=5;i>=1;i--){


        arr[i]=arr[i-1];

    }

    arr[0]=newelement;

    cout<<"array after insertion at the beginning:";
    for(int i=0;i<=5;i++){

        cout <<arr[i]<<" ";

    }
    cout<<endl;

    return 0;


}



*/





//         insertion at any position of an index




/*


#include<iostream>
using namespace std;
int main(){

    int arr[6]={1,2,3,4,5};

    cout<<"original array : ";

    for(int i=0;i<=4;i++){
        cout<<arr[i]<<" ";

    }
    cout<<endl;
    


    int position=2;
    int newelement =10;

    //shift element to the right to make space for the new element
    for(int i=5;i>=1;i--){

        arr[i]=arr[i-1];

    }


    arr[1]=10;


    cout<<"array after insertiion at position 2 is: ";
    for(int i=0;i<=5;i++){ 
         
        cout<< arr[i]<<" ";
    }

    return 0;

}

*/









//               insertion at the end of an array   





/*

#include<iostream>
using namespace std;
int main(){




    int arr[6]={1,2,3,4,5};



    cout<<"original array : ";

    for(int i=0;i<=4;i++){


        cout<<arr[i]<<" ";

    }
    cout<<endl;


    
    //insertion at the end 

    arr[5]=60;

    cout<<"array after insertion at the end : ";


    for(int i=0; i<6 ; i++){ 

        cout <<arr[i]<<" ";


    }
    cout<<endl;

}









*/








//                   deletion at starting position of an array




/*


#include<iostream>
using namespace std;
int main(){




    int arr[5]={1,2,3,4,5};
    
    int n=5;


    cout<< "original array : ";
    for(int i=0; i < n ;i++){


         cout<< arr[i] << " ";


    }
    cout<<endl;


    for(int i=0 ; i < n-1 ; i ++){
        

        arr[i]=arr[i+1];



    }

    
     
    cout<<"array after deletion at the beginning : ";
    for(int i=0;i < n-1;i++){  

        cout<<arr[i]<<" ";

    }
    cout<<endl;


    return 0;

}


*/







//               deletion at any index   




/*

#include<iostream>

using namespace std;

int main(){

    int arr[5]={19,21,33,46,52};
    int n=5;
    cout<<"original array : ";
    for(int i=0;i<n;i++){  


        cout<<arr[i]<<" ";

    }
    cout<<endl;


    int position =2;
    if(position < 0 || position >=n){

        cout<<"Invalid position "<<endl;
        return 0;
    }



    //shift elements to the left to fill the gap

    for(int i=position;i<n-1;i++){ 

        arr[i]=arr[i+1];

    }


    cout<<"array after deletion at position "<<position<<" : ";
    for(int i=0;i<n-1;i++){

        cout<<arr[i]<<" ";

    }
    cout<<endl;



    return 0;

}






*/  






//              deletion at the end of an array



/*

#include<iostream>

using namespace std;
int main(){


    int arr[5]={1,2,3,4,5};

    int n=5;
    cout<<"original array :";
    for(int i=0;i<n;i++){

        cout<<arr[i]<<" ";

    }
    cout<<endl;

    n--;

    cout<<"array after deletion at the end:";
    for(int i=0;i<n;i++){ 


        cout <<arr[i]<<" ";
    }
    cout<<endl; 

    return 0;
}




*/


//             searching in an array



/*

#include<iostream>
using namespace std;
int main(){


    int arr[5]={1,2,3,4,5};
    int n=5;
    int key=3;
    bool found = false;



    for(int i=0;i<n;i++){

        if(arr[i]==key){

            found == true;
            cout<<"Element "<< key << "found at index : "<< i <<endl;
            break;

        }
    }

    
    if(found=false){

        cout<<"element "<<key<<"not found in the array ."<<endl;
    }


    return 0;
}




*/



/*


#include<iostream>
using namespace std;
int main(){

    int arr[3]={1,2,3};

    cout<<"original array :";

    for(int i=0; i < 3; i++){

        cout<<arr[i]<<" ";

    }
    cout<<endl;

    arr[2]=68;

    for(int i=0;i<3;i++){
        cout<<arr[i]<< " ";
    }

    cout<<endl; 

    return 0;

    
}



*/






// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={2,6,1,8,9};
//     cout<<arr[3]<<endl;
//     cout<<*(arr+3);


    

//     return 0;
// }





#include<iostream>
using namespace std;

void print (int arr[],int n){


    for(int i=0;i<n;i++){


        cout<<arr[i]<<" ";

    }
    arr[3]=68;
}
int main(){
    int arr[5]={2,6,1,6,8};
    print(arr,5);
    cout<<endl;
    cout<<arr[3]<<endl;

    print(arr,5);



    return 0;
}