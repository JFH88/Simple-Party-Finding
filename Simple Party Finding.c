#include <stdio.h>

int main()
{
	int T,i;
	scanf("%d", &T);
	for(i=0;i<T;i++)
	{
		int N,j;
		scanf("%d", &N);
		long int MMR[N],F;
		for(j=0;j<N;j++)
		{
			scanf("%ld", &MMR[j]);
		}
		scanf("%ld", &F);
		int ke;
		long int terbesar=0;
		for(j=0;j<N;j++)
		{
			if(MMR[j]==F)
			{
				ke = j;
				break;
			}
			else if(j==N-1)
			{
				ke = -1;
			}
		}
		for(j=0;j<N;j++)
		{
			if(MMR[j]>terbesar)
			{
				terbesar = MMR[j];
			}
		}
		if(ke==-1)
		{
			printf("CASE #%d: -1 -1\n", i+1);
		}
		else if(terbesar == MMR[ke])
		{
			long int MMRterb=0;
			for(j=0;j<N;j++)
			{
				if(MMRterb<MMR[j] && MMR[j] != terbesar)
				{
					MMRterb = MMR[j];
				}
			}
			printf("CASE #%d: %ld %ld\n", i+1, MMRterb, F);
		}
		else if(terbesar != MMR[ke])
		{
			long int MMRterk=10000;
			for(j=0;j<N;j++)
			{
				if(MMRterk>MMR[j] && MMR[j]>F)
				{
					MMRterk = MMR[j];
				}
			}
			printf("CASE #%d: %ld %ld\n", i+1, F, MMRterk);
		}
	}
	return 0;
}
