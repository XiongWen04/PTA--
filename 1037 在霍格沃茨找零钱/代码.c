#include <stdio.h>
#include <string.h>

typedef struct{
    int Galleon;
    int Sickle;
    int Knut;
}Money;

int main()
{
    Money need,pay,end;
    scanf("%d.%d.%d %d.%d.%d",&need.Galleon,&need.Sickle,&need.Knut,&pay.Galleon,&pay.Sickle,&pay.Knut);
    int big = 0;
    if(pay.Galleon > need.Galleon)
    	big = 1;
    else if(pay.Galleon == need.Galleon && pay.Sickle > need.Sickle)
    	big = 1;
    else if(pay.Galleon == need.Galleon && pay.Sickle == need.Sickle && pay.Knut >= need.Knut)
    	big = 1;
    if(big == 0)
    {
    	Money tmp = pay;
    	pay = need;
    	need = tmp;
	}
    //大减小逻辑
    if(pay.Knut >= need.Knut)
    	end.Knut = pay.Knut - need.Knut;
    else
    {
    	end.Knut = pay.Knut - need.Knut + 29;
    	pay.Sickle--;
	}
	
	if(pay.Sickle >= need.Sickle)
    	end.Sickle = pay.Sickle - need.Sickle;
    else
    {
    	end.Sickle = pay.Sickle - need.Sickle + 17;
    	pay.Galleon--;
	}
    end.Galleon = pay.Galleon - need.Galleon;
    if(big == 0)
    	printf("-");
    printf("%d.%d.%d\n",end.Galleon,end.Sickle,end.Knut);
    return 0;
}