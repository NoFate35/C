# include <stdio.h>

int charcode(char c) {
    int p;
  switch (c)
  {
  case 'a':
    p = 0;
    break;
    //return 0;
  case 'b':
    p = 1;
    break;
    //return 1;
  default:
    p = 3;
    break;
    //return 3;
}
    return p;
}

void day_name(int num) {

    switch (num) {
        case 1:
            printf("monday\n");
            break;

        case 2:
            printf("tuesday\n");
            break;
        case 3:
            printf("wensday\n");
            break;
        case 4:
            printf("thursday\n");
            break;
        default:
             printf("error\n");

    }
}

void season(int num) {

    switch (num)
    {
    case 12:
    case 1:
    case 2:
        printf("winter\n");
        break;
    case 3:
    case 4:
    case 5:
        printf("spring\n");
        break;
    case 6:
    case 7:
    case 8:
        printf("summer\n");
        break;
    case 9:
    case 10:
    case 11:
        printf("otem\n");
        break;
    
    //default:
      //  printf("error\n");
        //break;
    }
}

void number_printer(int num) {
    switch (num)
    {
    case 0:
        printf("Zero");
        break;
    case 1:
        printf("One");
        break;
    case 2:
        printf("Two");
        break;
    case 3:
        printf("Three");
        break;
    
    default:
        printf("%d", num);
    }
}


int main(void) {
    //printf("%d\n", charcode('a'));
    //printf("%d\n", charcode('b'));
    //printf("%d\n", charcode('h'));
    //day_name(1);
    //day_name(2);
    //day_name(3);
    //day_name(15);
    //season(1);
    //season(3);
    //season(6);
    //season(9);
    //season(15);
    number_printer(-1);
    number_printer(1);
    number_printer(2);
    number_printer(3);
    number_printer(4);
}