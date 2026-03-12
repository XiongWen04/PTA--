#include <stdio.h>

int main()
{
	long long count = 0;
	int num_p = 0,num_t=0;
	char s[100005]={0};
	scanf("%s",s);
	int i=0;
	while(s[i] != '\0')
	{
		if(s[i] == 'T')
			num_t++;
		i++;
	}
	i=0;
	while(s[i] != '\0')
	{
		if(s[i] == 'P')
			num_p++;
		else if(s[i] == 'T')
			num_t--;
		else if(s[i] == 'A')
			count =  (count + ((long long)num_p*(long long)num_t))%1000000007;
		i++;
	}
	printf("%lld",count%1000000007);
	return 0;
}