#include "studentptr.h"
#include memory

int main()
{
   using namespace kimhynso2549013;

   studentptr sp1{student{"kim",1234567,100}};
   studentptr sp2{sp1};//얕은 복
//sp1의 주소를 sp2에 저장하게 됨 그러면 기존의 sp2의 주소가 메모리오버로딩됨
studentptr sp3{std::move(sp2)};

sp2=std::move(sp3);

studentptr *dp {new studentptr};
delete dp;

std::unique_ptr<studentptr>up1;

auto up2{std::make_unique<studentptr>(student{"name"",123467,100});


up1=std::move(up2);up1->print();

}
 
    return 0;


}
