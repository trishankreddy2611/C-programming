#include<stdio.h>
#include<string.h>
#include<math.h>   //sine series 
float basic_operations();
float perimeter_area();
int swap_2num(); 
int ASCIIvalue();
float temperature_conversion();
int num_odd_even();
int max_min_of3int();
char range_test(); 
int conversion_seconds();
int palindrome();
int conditional_statements();
int sum_ofNnum();
int validate_password();
float quadrant_cartesian_plane();
int factorial_ofnum();
int addnum_until_enter0();
int multiplication_table();
int divisors_num();
int primenum_bw2num();
int armstrong_number();
int strong_number();
int flody_triangle();
int perfect_number();
int generic_root();
float quadratic();
int squares_of_evennum();
int prime_composite_count();
int add2_1Darray();
int reverse_1Darray();
int insert_element_1Darray();
int delete_element_1Darray();
int linear_search();
int binary_search();
int avg_1Darray();
int bubble_sort();
int selection_sort();
int second_max_min_1Darrray();
int count_even_oddelements_1Darray();
int count_positive_negative_zero_elements_1Darray();
int frquency_of_element_1Darrray();
int frquency_of_every_element_1Darrray();
int replace_all_negative_with0_1Darray();
int input_output_2Darray();
int avg_allelements_2Darray();
int smallest_largest_2Darray();
int count_even_oddelements_1Darray();
int count_positive_negative_zero_elements_1Darray();
int sum_each_row_column_2Darray();
int patterns1_2darray();
int patterns2_2darray();

int main(){
    return 0 ;
}
float basic_operations(){
    float a,b,result,sum,diff,product,division ; 
    printf("enter the values of a and b ");
    scanf("%f %f",&a,&b);
    sum = a + b ;
    diff = a - b ;
    product = a * b ;
    division = a / b ;
    printf("the sum is %.2f\n",sum);
    printf("the diff is %.2f\n",diff);
    printf("the product is %.2f\n",product);
    printf("the division is %.2f\n",division);
    return 0 ;
}
float perimeter_area(){
    float a , b , r ,per , area, pi = 3.14,base,hieght ;
    //for rectangle and square 
    printf("enter the values of a & b :");
    scanf("%f %f",&a,&b);
    per = 2*(a + b);
    area = a * b ;
    printf("the perimeter is %f and area is %f",per,area); 
    //for circle 
    printf("enter the value of r:");
    scanf("%f",&r);
    per = 2 * pi * r ;
    area = pi * r * r ;
    printf("the perimeter is %f and area is %f",per,area); 
    // for triangle ]
    printf("enter the values of base & hieght :");
    scanf("%f %f",&base,&hieght);
    area = (base * hieght)/2 ; 
    return 0 ;
}
int swap_2num(){
    int num1,num2,temp; 
    printf("enter the values of the numbers:");
    scanf("%d %d",&num1,&num2);
    temp =num1;
    num1 = num2 ; 
    num2 = temp ;
    printf("the value is  num1 = %d && num2 =%d",num1,num2);
    return 0 ;
}
int ASCIIvalue(){
    char ch; 
    printf("enter a character:");
    scanf("%c",&ch);
    printf("the ASCII value if %c is %d",ch,ch);
    return 0 ;
}
float temperature_conversion(){
    char ch;
    float result,F,C ; 
    printf("enter if the temperature is in celsisus(C) or farenhiet(F):");
    scanf("%c",&ch);
    switch (ch){
    case 'f':
    printf("enter the value of temp in farenhiet");
    scanf("%f",&F);
    result = ((F-32)*5)/9; 
    printf("the temp in celsius is %f",result);  
        break;
    case 'c':
    printf("enter the value of temp in celsius");
    scanf("%f",&C);
    result = ((C*9)/5)+ 32; 
    printf("the temp in celsius is %f",result); 
    break;
    default:
        break;
    }
    return 0 ;
}
int num_odd_even(){
    int num ;
    printf("enter the value of numbers :");
    scanf("%d",&num);
    if(num%2 == 0){
        printf("%d is a even number",num);
    }
    else{
        printf("%d is a odd number",num);
    }
    return 0 ;
}
int max_min_of3int(){
    int a ,b, c ;
    printf("enter the values of a,b&c");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c){
        printf("a is the largest");
    }
    else if(b>c){
        printf("b is the largest");
    }
    else{
       printf("c is the largest"); 
    }
    if(a<b && a<c){
        printf("a is the smallest");
    }
    else if(b<c){
        printf("b is the smallest");
    }
    else{
       printf("c is thes smallest"); 
    }
    return 0 ;
}
char range_test(){
    char ch ;
    printf("enter a char :");
    scanf("%c",&ch);
    if(ch>='a' && ch<='z'){
        printf("LOWER CASE");
    }
    else if(ch>='A' && ch<='Z'){
        printf("UPPER CASE");
    }
    else if(ch>='0' && ch<='9'){
        printf("NUMERICAL VALUE");
    }
    else{
        printf("SPECIAL CHAR");
    }
    return 0 ; 
}
int conversion_seconds(){
    int sec , hrs , min ;
    printf("enter number of seconds :");
    scanf("%d",&sec);
    hrs = sec / 3600 ;
    min = (sec % 3600)/60 ;
    sec = sec - (hrs * 3600) -(min * 60);
    printf("the value of hrs is %d",hrs);
    printf("the value of min is %d",min);
    printf("the value of sec is %d",sec);
    return 0 ;
}
int conditional_statements(){
    int p ,q , r,s ;
    printf("enter the values of the 4 int");
    scanf("%d %d %d %d",&p,&q,&r,&s);
    if(q>0 && r>0 && s>0 && p%2==0 && q>r && s>p && r+s>p+q){
        printf("correct values");
    }
    else{
        printf("wrong values");
    }
    return 0 ;
}
int palindrome(){
    int num ,rev= 0,rem,flag ;
    printf("enter a number :");
    scanf("%d",&num);
    flag = num; 
    while (flag != 0){
        rem = flag %10 ;
        rev = rev*10 + rem ;
       flag /= 10 ;
    }
    if(num == rev ){
        printf("%d is a palindrome",num);
    }
    else{
        printf("%d is not a palindrome",num);
    }
    return 0 ;
}
int sum_ofNnum(){
    int num,sum =0 ; 
    printf("enter the value of the number:");
    scanf("%d",&num);
    for(int i ; i<= num ; i++){
        sum += i ;
    }
    printf("the sum of %d natural numbers is %d",num,sum);
    return 0;
}
int factorial_ofnum(){
    int num, i, factorial =1;
    printf("enter a number :");
    scanf("%d",&num);
    for(i= 1;i<= num ; i++){
        factorial *= i ;
    }
    printf("%d factorial is %d",num,factorial);
    return 0 ;
}
int addnum_until_enter0(){
    int num,sum = 0  ; 
    do
    {
        printf("enter a number:");
        scanf("%d",&num);
        sum += num ;
    } while (num != 0 );
    printf("the sum of all numbers is %d",sum);
    return 0 ;
}
int multiplication_table(){
    int i , j,m ,n,val ;
    printf("enter the value of n and m :");
    scanf("%d %d",&n,&m);
    for(i=1; i<=n; i++){
        for(j=1 ;j<=m;j++){
            val = i*j;
            printf("%d * %d = %d\n",i,j,val);
        }
    }
return 0 ;
}
int validate_password(){
      int num ,i,key;
    printf("enter a number:");
    scanf("%d",&num);
    printf("enter the password") ;
    for(i=0 ; i<3 ; i++){
        scanf("%d",&key);
        if(key == num){
            printf("you entered correct password");
            break ;
        }    
    }
    if(key != num){
        printf("invalid user , no more attempts left");
    }
    
return 0 ;
}
float quadrant_cartesian_plane(){
    float x , y ;
    printf("enter the cordinates of the point: ");
    scanf("%f %f",&x,&y);
    if(x>0 && y>0){
        printf(" 1st quadrant");
    }
    else if(x>0 && y<0){
        printf(" 4th quadrant");
    }
    else if(x<0 && y<0){
        printf(" 3rd quadrant");
    }
    else if(x<0 && y>0){
        printf(" 2nd quadrant");
    }
    else if( x!= 0 && y==0 ){
        printf("X axis");
    }
    else if(x==0 && y != 0){
        printf("Y axis");
    }
    else{
        printf("wrong input");
    }
    return 0 ;
}
int primenum_bw2num(){
    int ul , ll ,prime,i,j ;
    printf("enter the upper and lower limits:");
    scanf("%d %d",&ll,&ul);
    for(i=ll; i<=ul ;i++){
        if(i<1){
            continue;
        }
        prime = 1; 
        for(j=2;j<= i/2 ;j++){
            if(i%j== 0){
                prime = 0 ;
                break ; 
            }
        }
        if(prime == 1){
            printf("%d\n",i);
        }
    }
     printf("/n");
return 0 ;
}
int divisors_num(){
    int num, i  ;
    printf("enter a number:");
    scanf("%d",&num);
    for(i = 1 ; i<=num ; i++){
        if(num%i == 0){
            printf("%d\n",i);
        }
    }
return 0 ;
}
int armstrong_number(){
   int num , sum = 0 , rem,flag ; 
    printf("enter a number :");
    scanf("%d",&num);
    flag =num ;
    while(flag != 0){
        rem = flag % 10 ;
        sum += pow(rem,3);
        flag /= 10 ;
    }
   if(num == sum){
    printf("%d is an armstrong number",num);
   } 
   else{
    printf("%d is not an armstrong number",num);
   }
   return 0 ;
}
int strong_number(){
    int num,flag,sum =0,rem,factorial= 1; 
    printf("enter a number :");
    scanf("%d",&num);
    flag = num ;
    while(flag !=0){
        rem = flag % 10 ;
        factorial= 1;
        for(int i = 1 ; i <= rem ; i++){
            factorial *= i ;
        }
        sum += factorial ; 
        flag /= 10 ;
    }
    if(num == sum){
        printf("%d is a strong number",num);
    }
    else{
        printf("%d is a not strong number",num);
    }
return 0 ;
}
int flody_triangle(){
     int n,i,j,num = 1;
    printf("enter the value of n:");
    scanf("%d",&n);
    for(i =1 ; i<= n ;i++){
       for(j=1 ; j<=i ; j++){
        printf("%d",num);
        num++ ; 
       }
       printf("\n");
    }
    return 0 ;
}
int perfect_number(){
     int num,i,sum = 0 ;
    printf("enter a numuber :");
    scanf("%d",&num);
    for(i= 1 ; i< num ; i++){
        if(num%i == 0 ){
            sum = sum + i ;
        }
    }
    if(sum == num){
        printf("%d is a perfect number",num);
    }
    else{
        printf("%d is not a perfect number",num);
    }
    return 0 ;
}
int generic_root(){
    int num , sum = 0 ;
    printf("enter the value of the number ");
    scanf("%d",&num);
    while (num >= 10) {
        sum = 0;
        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }
    }
    printf("The generic root is %d\n", num);
    
    return 0;
}
float quadratic(){
    float a,b,c ,root1 ,root2,real ,img , d;
    printf("enter the coeff of the equation :");
    scanf("%f %f %f",&a,&b,&c);
    d = (b*b)- (4 * a * c);
    if(d==0){
        printf("the roots are real and equal");
        root1 = -b / (2 *a) ;
        root2 = -b / (2 *a) ;
        printf("root1 = %f && root2 = %f",root1,root2);
    }
    else if(d>0){
        printf("the roots are real and distinct");
        root1 = (-b + sqrt(d))/ (2 *a) ;
        root2 = (-b - sqrt(d)) / (2 *a) ;
        printf("root1 = %f && root2 = %f",root1,root2);
    }
    else{
        printf("the roots are imaginary and complex");
        real =-b / (2*a ) ; 
        img = sqrt(-d) / (2*a) ;
        printf("root1 = %f+ i%f && root2 = %f - i%f",real,img,real,img);
    }
    return 0 ; 
}
int squares_of_evennum(){
    int num, i,square; 
    printf("enter the value of number :");
    scanf("%d",&num);
    for(i=1;i<=num ;i++ ){
        if(i%2==1){
            continue;
        }
        square = pow(i,2);
        printf("%d^2= %d\n",i,square);
    }
    printf("\n");
   return 0;
}
int prime_composite_count(){
           int num,prime,prime_count=0,composite_count=0, i  ;
    do {
        printf("enter a number:");
        scanf("%d",&num);
        if(num < 0){
            continue;
        }
        prime = 1 ;
        for(i=2 ; i< num; i++){
            if(num%i == 0){
                prime = 0 ;
                break;
            }}
            if(prime == 1){
                prime_count++;
            }
            else{
                composite_count++ ; 
            }  
    } while (num != 0);
    printf("the number of primes are %d",prime_count);
    printf("the number of composite num are %d",composite_count);
    return 0 ;
}
int add2_1Darray(){
    int a[50],b[50],c[50],i,n,m;
    printf("enter the values of n & m");
    scanf("%d %d",&n,&m);
     if(n != m ){
        printf("CAN NOT ADD");
    }
    else{
    printf("elements of first matrix");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("elements of second matrix");
    for(i=0;i<m;i++){
        scanf("%d",&b[i]);
    }
    if(n != m ){
        printf("CAN NOT ADD");
    }
    
        for(i=0;i<n;i++){
            c[i] = a[i] +b[i]; 
            printf(" %d ",c[i]);
        }
    }
return 0;
}
int reverse_1Darray(){
    int arr[10],i,n;
    printf("enter the number of elements in the array:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=n-1 ;i>= 0 ; i--){
        printf("%d",arr[i]);
    }
    return 0;
}
int insert_1Darray(){
    int arr[10],i,n;
    printf("enter the number of elements in the array:");
    scanf("%d",&n);
    printf("enter the elements");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i= n-1 ;i >= 2; i-- ){
        arr[i+1] = arr[i] ; 
    }
    arr[2]= 25;
    n +=1 ;
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
int delete_element_1Darray(){
       int arr[10],i,n;
    printf("enter the number of elements in the array:");
    scanf("%d",&n);
    printf("enter the elements");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=2 ;i <= n-1; i++ ){
        arr[i] = arr[i+1] ; 
    }
    n -=1 ;
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
int avg_1Darray(){
     int arr[10],i,n,sum = 0,avg;
    printf("enter the number of elements in the array:");
    scanf("%d",&n);
    printf("enter the elements");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        sum = sum + arr[i];
    }
    avg = sum/n ; 
    printf("the average of the array is %d",avg);
    return 0;
}
int linear_search(){
    int arr[20] ,i,n,key,pos , found ;
    found = 0 ;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter the elements:");
    for(i=0 ; i < n; i++){
        scanf("%d",&arr[i]);
    }
    printf("enter the element to be found");
    scanf("%d",&key);
    for(i = 0 ; i<n ; i++){
        if(arr[i] == key){
            found = 1 ;
            pos = i+1 ; 
            break;
        }
    }
    if(found == 1){
        printf("element %d found at %d",key,pos);
    }
    else{
        printf("element not found");
    }
    return 0 ;
}
int binary_search(){
     int arr[20] ,i,n,key,pos ,mid,low =0  ;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter the elements:");
    int high = n-1 ;
    for(i=0 ; i < n; i++){
        scanf("%d",&arr[i]);
    }
    printf("enter the element to be found");
    scanf("%d",&key);
    int found = 1 ;
    while(low<=high){
        mid = low + (high - low)/2;
        if(arr[mid] == key){
            found = 1 ;
            break ;
        }  
        if(arr[mid] < key){
            low = mid + 1  ;
        }  
        if(arr[mid] > key){
           high = mid-1 ;
        }  
    }
    if(found == 1){
        printf("the element found at %d",mid);
    }
    else{
        printf("element not found");
    }
    return 0 ; 
}
int bubble_sort(){
    int arr[20] , i ,n, j , temp  ; 
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter the elements:");
    for(i=0 ; i < n; i++){
        scanf("%d",&arr[i]);
    }
    for(i = 0 ; i<n ; i++){
        for(j= 0 ; j <= n-i-1 ; j++){
            if(arr[j]>arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp ; 
            }
        }
    }
    for(i=0 ; i < n; i++){
        printf("%d",arr[i]);
    }
    return 0 ;
}
int selection_sort(){
     int arr[20] , i ,n, j , temp  ; 
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter the elements:");
    for(i=0 ; i < n; i++){
        scanf("%d",&arr[i]);
    }
    for(i=0 ; i < n-1 ;i++){
        int min_indx = i;
        for(j= i+1 ; j<n ; j++){
            if(arr[j]<arr[min_indx]){
                min_indx = j ;
            }
        }
        if(min_indx != i){
            temp = arr[i];
            arr[i] = arr[min_indx];
            arr[min_indx] = temp ;
        }
    }
    for(i=0 ; i < n; i++){
        printf("%d",arr[i]);
    }
    printf("\n");
    return 0 ;
}
int second_max_min_1Darrray(){
    int arr[20] , i ,n, j , temp  ; 
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter the elements:");
    for(i=0 ; i < n; i++){
        scanf("%d",&arr[i]);
    }
    for(i = 0 ; i<n ; i++){
        for(j= 0 ; j <= n-i-1 ; j++){
            if(arr[j]>arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp ; 
            }
        }
    }
    for(i=0 ; i < n; i++){
        printf("%d",arr[i]);
    }
    printf("the second largest element is %d",arr[n-2]);
    printf("the second smallest element is %d",arr[1]);
    return 0 ;
}
int patterns1_2darray(){
    int arr[20][20] , i ,n , j,num = 1  ;
    printf("enter the value of number of rows(n):");
    scanf("%d",&n);
    for(i=0 ; i<n ; i++){
        for(j=0; j<1 ; j++){
            printf("%d %d %d\n",num,num+1,num+2);
            num += 3;
        }
    }
    return 0 ; 
}
int patterns2_2darray(){
    int arr[20][20] , i ,n , j,num = 1  ;
    printf("enter the value of number of rows(n):");
    scanf("%d",&n);
    for(i=0 ; i<n ; i++){
        for(j=0; j<1 ; j++){
            printf("%d %d %d\n",num,num*num,num*num*num);
            num += 1;
        }
    }
    return 0 ; 

}
int count_even_oddelements_1Darray(){
    int i , n , even = 0 , odd = 0 , arr[20] ;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("entre the elements of array");
    for(i= 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    for(i= 0 ; i < n ; i++){
        if(arr[i]%2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }
    printf("the number of odd elements is %d\n",odd);
    printf("the number of even elements is %d\n",even);
    return 0 ;
}
int count_positive_negative_zero_elements_1Darray(){
     int i , n , positive = 0 , negative = 0,zero = 0 , arr[20] ;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("entre the elements of array");
    for(i= 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    for(i= 0 ; i < n ; i++){
        if(arr[i]>0){
            positive++;
        }
        else if(arr[i]<0){
            negative++;
        }
        else{
            zero++ ; 
        }
    }
    printf("the number of positive elements is %d\n",positive);
    printf("the number of negative elements is %d\n",negative);
    printf("the number of zero elements is %d",zero);
    return 0 ;
}
int frquency_of_element_1Darrray(){
     int i , n , count= 0,target , arr[20] ;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter the element to be found:");
    scanf("%d",&target);
    printf("entre the elements of array");
    for(i= 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    for(i= 0 ; i < n ; i++){
        if(arr[i]== target){
            count++ ; 
        }
       
    }
    if(count != 0){
        printf("%d is found %d times in the array",target,count);
    }
    else{
            printf("%d not found in the array",target);
        }
    return 0 ;
}
int frquency_of_every_element_1Darrray(){
    int arr[] = {10, 20, 20, 10, 10, 20, 5, 20};
    int n = 8;
    for (int i = 0; i < n; i++) {
        if (arr[i] == -1) continue; 

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                arr[j] = -1; // Mark duplicate as counted
            }
        }
        printf("%d occurs %d times\n", arr[i], count);
    }
    return 0;
}
int replace_all_negative_with0_1Darray(){
    int i , n , even = 0 , odd = 0 , arr[20] ;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("entre the elements of array");
    for(i= 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    for(i= 0 ; i < n ; i++){
        if(arr[i]< 0){
            arr[i] = 0 ;
        }
    }
    for(i= 0 ; i < n ; i++){
        printf("%d",arr[i]);
    }
    return 0 ;
}
int input_output_2Darray(){
    int i , j , arr[20][20] , n , m ;
    printf("enter the number of rows");
    scanf("%d",&n); 
    printf("enter the number of coloumn");
    scanf("%d",&m);
    printf("enter the elements");
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            printf("%d \t",arr[i][j]);
        }
        printf("\n");
    }
    return 0 ;
}
int avg_allelements_2Darray(){
    int i , j , arr[20][20] , n , m , sum = 0;
    printf("enter the number of rows");
    scanf("%d",&n); 
    printf("enter the number of coloumn");
    scanf("%d",&m);
    printf("enter the elements");
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            printf("%d \t",arr[i][j]);
        }
        printf("\n");
    }
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            sum += arr[i][j] ; 
        }
    }
    printf("the sum of all elements is %d",sum) ; 
    return 0 ;
}
int smallest_largest_2Darray(){
    int rows, cols;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    int matrix[rows][cols];
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int min = matrix[0][0];
    int max = matrix[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] < min) {
                min = matrix[i][j];
            }
            if (matrix[i][j] > max) {
                max = matrix[i][j];
            }
        }
    }
    printf("\nSmallest element: %d\n", min);
    printf("Largest element: %d\n", max);
    return 0;
}
int count_even_oddelements_1Darray(){
     int i , j , arr[20][20] , n , m , even=0 , odd= 0;
    printf("enter the number of rows");
    scanf("%d",&n); 
    printf("enter the number of coloumn");
    scanf("%d",&m);
    printf("enter the elements");
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            printf("%d \t",arr[i][j]);
        }
        printf("\n");
    }
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            if(arr[i][j]%2 == 0){
                even++ ;
            }
            else{
                odd++ ; 
            }
        }
    }
    printf("the number of even elements are %d",even);
    printf("the number of odd elements are %d",odd);
return 0 ;
}
int count_positive_negative_zero_elements_1Darray(){
     int i , j , arr[20][20] , n , m , positive=0 , negative= 0, zero = 0;
    printf("enter the number of rows");
    scanf("%d",&n); 
    printf("enter the number of coloumn");
    scanf("%d",&m);
    printf("enter the elements");
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            printf("%d \t",arr[i][j]);
        }
        printf("\n");
    }
    for(i=0 ; i<n ;i++){
        for(j=0 ; j< m; j++){
            if(arr[i][j]>0){
                positive++ ;
            }
            else if(arr[i][j]<0){
                negative++ ; 
            }
            else{
                zero++ ; 
            }
        }
    }
    printf("the number of positive elements are %d",positive);
    printf("the number of negative elements are %d",negative);
    printf("the number of zero elements are %d",zero);
return 0 ;
}
int sum_each_row_column_2Darray(){
    int i , j , arr[20][20] , n , m , sum = 0;
  
    printf("enter the elements");
    for(i=0 ; i<3 ;i++){
        for(j=0 ; j< 3; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0 ; i<3 ;i++){
        for(j=0 ; j< 3; j++){
            printf("%d \t",arr[i][j]);
        }
        printf("\n");
    }
    for(j=0 ; j< 3; j++){
        sum+= arr[0][j] ; 
    }
    printf("the sum of row 1 is %d",sum);
    for(j=0 ; j< 3; j++){
        sum+= arr[1][j] ; 
    }
    printf("the sum of row 2 is %d",sum);
    for(j=0 ; j< 3; j++){
        sum+= arr[2][j] ; 
    }
    printf("the sum of row 3 is %d",sum);
     for(i=0 ; i< 3; i++){
        sum+= arr[i][0] ; 
    }
    printf("the sum of column 1 is %d",sum);
     for(i=0 ; i< 3; i++){
        sum+= arr[i][1] ; 
    }
    printf("the sum of column 2 is %d",sum);
     for(i=0 ; i< 3; i++){
        sum+= arr[i][2] ; 
    }
    printf("the sum of column 3 is %d",sum);
return 0 ;
}
