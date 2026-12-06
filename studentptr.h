#pragma once
namespace kimhynso2549013
{
  class studentptr
  {

    student*sptr;

    public:
    studentptr(const student&s):sptr={new student{s}}{};
     ~studentptr(){delete sptr;}

studentptr(const studentptr&copy)
{
   std::cout<<"constructor"<<endl;
   sptr=copy.sptr ? new student {*copy.sptr}:nullptr;
}
//복사 생성자
}


    studentptr(const studentj&copy)
    {
          sptr=copy.sptr ? new student {*copy.sptr}:nullptr;
    }
     
    studentptr(studentptr&&move) noexcept
    {
        sptr=move.sptr;
        move.sptr = nullptr;
    }
    




    studentptr & operator=(const studentptr &copy)
    {
    if(this !=&copy)
    {
        delete sptr;
        sptr=copy.sptr ? :new student{*copy.sptr}:nullptr;
    }
    return *this;
    }

    studentpt&operator(studentptr && move)
    {
    if(this != &move)
     {
         delete sptr;
         sptr=move.sptr;
         move.sptr=nullptr;    
     }

     return * this;
    
        

void print()const
{
  if(sptr)
    std::cout<<*sptr;
  else
   std::cout<<"no data"<<endl;

}
}

    };



    }




  