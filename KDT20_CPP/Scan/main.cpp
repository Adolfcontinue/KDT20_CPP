#include <iostream> //헤더 추가, C++에서 기본적으로 제공하는 입출력 헤더

//main 함수
//C++ 프로그램의 시작점, 진입점
int main()
{
    std::cout << "================== C style input =======================" << std::endl;

    printf("please 김numbers input.\n");

    //int number = 0; <--이런 형태를 가진걸 변수라고 합니다.
    int number = 0;

    //입력을 받는 C 스타일의 함수
    scanf_s("%d", &number);

    printf("input Number is : %d\n", number); //입력한 숫자가 어떤것이냐에 따라
    //다른 수가 출력이 됩니다. 

    //%d, %f,... 어제 배웠던거 scanf_s에서 그대로 사용할 수 있습니다.

    printf("pi ?\n");
    float pi = 0.f;

    scanf_s("%f", &pi);

    printf("pi is : %f\n", pi);
    //방금과 같이 초록색 밑줄이 뜨는건 실행은 되지만 고쳐야 한다.
    //라는 의미를 가졌습니다.

    //C++ 스타일 출력
    std::cout << "================== C++ style input =======================" << std::endl;
    std::cout << "please input number" << std::endl;
    std::cin >> number;
    std::cout << "input number is : " << number << std::endl;
    //입력한 수가 어떤 숫자인지에 따라 출력되는 숫자가 다릅니다.
   
}

