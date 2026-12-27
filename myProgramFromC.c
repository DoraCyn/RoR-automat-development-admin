#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void killPuma(){
  FILE *myfile = fopen("/home/kamandant/stahlBund/tmp/pids/server.pid", "r");
  if(myfile != NULL){

          char pid[20];
          fgets(pid, 20, myfile);
          //форматирование строки
          char command[100];
          sprintf(command, "kill %s", pid);

          //исполнение комманды
          system(command);
          printf("Puma теперь мертва");

          fclose(myfile);
  }
  else{
    printf("puma не запущена");
  }
}

int rubyPanel() {

  while(1){

    int chose;

    printf("\n 1 запуск рельсы");
    printf("\n 2 остановка рельсы");
    printf("\n 3 выход");
    printf("\n 4 обновить css");
    printf(">>");

    scanf(" %c", &chose); //типо очистка мусора, чтоб случайно энтр не попал в него \n

    if(chose == '3'){
      return 0;
    }

    else if(chose == '1'){
            system("cd /home/kamandant/stahlBund && nohup rails s > log/rails.log 2>&1 </dev/null &");
    }

    else if(chose == '2'){
            killPuma();
    }

    else if(chose == '4'){
            system("cd /home/kamandant/stahlBund && rails assets:precompile");
    }


  }

}

int main() {

  rubyPanel();

  return 0;
}
