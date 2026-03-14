class Teacher{
    int tid,salary;
    String name;
Teacher (){
    tid=0;//default constructor 
    salary=30000;
    name="Unknown";
}

Teacher(int t,int s,String n){
    tid=t;
    salary=s;  // parametarized construction
    name=n;
}
Teacher(int t, String s){
    tid=t;
    name=s;
}



void display(){
    System.out.println("name is :"+name);
    System.out.println("salary is :"+salary);
    System.out.println("tid is :"+tid);
    System.out.println("------------");

}
}
public class Code5paramaterizedconstructor{
    public static void main (String [] args){
        Teacher teacher1=new Teacher();
        teacher1.display();

        Teacher teacher2=new Teacher (101,450000,"salman");
        teacher2.display();

        Teacher teacher3=new Teacher (102,"sarah sultana ");
        teacher3.display();
        
        
    }
}
