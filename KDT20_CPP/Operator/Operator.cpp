#include <iostream>

//연산자 : 특정 연산(계산, 논리, 대입 등)을 수행하는 기호 또는 키워드
//계산 --> 덧셈, 뺄셈, 곱셈, 나눗셈...

/*
= 대입연산자
오른쪽데이터를 왼쪽 데이터에 대입한다

[산술 연산자]
+ 덧셈 
두 값을 더한다.

- 뺄셈 
앞의 값에서 뒤의 값을 뺀다.

* 곱하기 
두 값을 곱합니다.

/ 나눗셈 
두 값을 나눕니다.
수를 0로 나눌수가 없다.
⭐0으로 나누지 않습니다.(zero division)

% 나머지 연산자 
두 값을 나눈 나머지를 구한다.
5 / 2 = 2 ... 1 
5 % 2 = 1

[증감 연산자] (전치, 후치), 꼭 구분해놓고 있어야 좋습니다
++ : 1씩 더한다.
ㄴ전치 : ++N 
ㄴ후치 : N++

-- : 1씩 뺀다. 
ㄴ전치 : --N
ㄴ후치 : N--

[비교 연산자] 두 값을 비교할 때 사용하는 연산자 --> 결과값은 참(true) 혹은 거짓(false)
==
ㄴ x == y : x와 y가 같으면 참(true)

!=
ㄴ x != y : x가 y랑 다르면 참(true)

<
ㄴ x < y : x가 y보다 작으면 참(true)

>
ㄴ x > y : x가 y보다 크면 참(true)

<=
ㄴ x <= y : x가 y보다 작거나 같으면 (true)

>=
ㄴ x >= y : x가 y보다 크거나 같으면 (true)

비트연산자, 삼항연산자..더 있는데 이건 추후에 배워보도록 합시다!
*/


int main()
{
    std::cout << "================산술 연산자==========" << std::endl;
    int val1 = 10;
    int val2 = 3;
    int result = val1 + val2;
    std::cout << "val1 + val2 : " << result << std::endl;

    result = val1 - val2;
    std::cout << "val1 - val2 : " << result << std::endl;

    result = val1 * val2;
    std::cout << "val1 * val2 : " << result << std::endl;

    result = val1 / val2;
    std::cout << "val1 / val2 : " << result << std::endl;

    result = val1 % val2;
    std::cout << "val1 % val2 : " << result << std::endl;

    std::cout << "================증감 연산자===========" << std::endl;
    int val3 = 0;
    int result3 = val3++;
    std::cout << "[val3++] " << "val3 : " << val3 << " / result3 : " << result3 << std::endl;
    //1. val3의 값을 result 3에 먼저 대입한다.
    //2. val3 1을 더한다.

    int val4 = 0;
    int result4 = ++val4;
    std::cout << "[++val4] " << "val4 : " << val4 << " / result4 : " << result4 << std::endl;
    //1. val4의 1을 더한다.
    //2. result4에 val4를 대입한다.

    //위 두개의 계산은 결과에서 val3&4가 1씩 커진것은 동일하였지만
    //result3&4의 결과가 다르다.

    int val5 = 0;
    int result5 = val5--;
    std::cout << "[val5--] " << "val5 : " << val5 << " / result5 : " << result5 << std::endl;
    //1. val5의 값을 result5 먼저 대입한다.
    //2. val5 1을 뺀다.

    int val6 = 0;
    int result6 = --val6;
    //1. val6의 1을 뻰다.
    //2. result6에 val6를 대입한다.
    std::cout << "[--val6] " << "val6 : " << val6 << " / result6 : " << result6 << std::endl;

    std::cout << "================비교 연산자============" << std::endl;
    int val7 = 10;
    int val8 = 12;
    bool bResult1 = 0;
    //C++ 프로그래밍에서 bool은 주로 0과 1로 나타냅니다.
    
    bResult1 = val1 == val8;
    std::cout << "[val7 == val8] " << bResult1 << std::endl;
    
    bResult1 = val1 != val8;
    std::cout << "[val7 != val8] " << bResult1 << std::endl;
    
    bResult1 = val1 < val8;
    std::cout << "[val7 < val8] " << bResult1 << std::endl;
    
    bResult1 = val1 > val8;
    std::cout << "[val7 > val8] " << bResult1 << std::endl;
    
    bResult1 = val1 <= val8;
    std::cout << "[val7 <= val8] " << bResult1 << std::endl;
    
    bResult1 = val1 >= val8;
    std::cout << "[val7 >= val8] " << bResult1 << std::endl;

}
