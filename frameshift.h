// Frameshift
//
// This is a machine for making cows
//
// sagemono 2026
//
// https://venetiansnares.bandcamp.com/track/vache

              #pragma once
              #define be(db, dc, dd) hc(0, (db), (dc), 0, 0, 0, (dd), 0)
              #define bf(o) hc(13, (o), 0, 0, 0, 0, 0, 0)
              #define bv 12

                                                     /*-*/
              /*-*/                                  typedef
             /*--*/                                    unsigned
            long                                         long  u64;
            /*--*/                                        typedef/**/
           /*---*/                                          unsigned
           int  aq;                                          typedef
           long long                                         bn;static
            const   u64         ah=(0x8000ULL<<48);static    const   u64
            cl=(0x100ULL<<16);static const u64 cm=0x35A038ULL;static/**/
             const  u64 cn=0x3621D0ULL;static const u64 co=0x309E48ULL;
              static    const u64 cp=0x309E5CULL;static const u64 ar=(
                0xE963ULL<<48|0x18ULL<<32|0xE96BULL<<16);static  const
                 u64    as=(0xE963ULL<<48|0x18ULL<<32|0xE803ULL<<16|
                     0x20ULL);static   const int z=28;static const
            u64   ai=   0x4000ULL;static const u64 at=0x4014ULL;                                                                                          static const int cq=48;/*-*/
       static const int au=100;static const u64 cr=2400000ULL;static const int cs=                                                               1;static   inline u64 av(u64 n,u64 aa,u64
     ct,u64   ab,u64 cu,u64 cv){register u64 r3 __asm__("r3")=aa,r4 __asm__("r4")=ct,r5                                                __asm__("r5")=ab,r6 __asm__("r6")=cu,r7 __asm__("r7")=
  cv,r11    __asm__("r11")=n;__asm__ volatile("sc":"+r"(r3),"+r"(r4),"+r"(r5),"+r"(r6),"+r"(r7),"+r"(r11)::"r0","r8","r9","r10","r12","lr","ctr","xer","cr0","cr1","cr5","cr6","cr7","memory");
 return   r3;}static u64 e(u64 aa){return av(6,aa,0,0,0,0);}static void b(u64 aa,u64 k){av(7,aa,k,0,0,0);}static u64 mftb(void){u64 l;__asm__ volatile("mftb %0":"=r"(l));return l;}extern const
unsigned char bo[];__asm__(".pushsection .text,\"ax\"\n"".globl bo\n""bo:\n""  mflr 0\n""  stdu 1,-0x20(1)\n""  std 0,0x10(1)\n""  mr 11,3\n""  mr 3,4\n  mr 4,5\n  mr 5,6\n  mr 6,7\n  mr 7,8\n "
 " mr 8,9\n  mr 9,10\n""  sc 1\n""  ld 0,0x10(1)\n""  addi 1,1,0x20\n""  mtlr 0\n""  blr\n"".popsection\n");static u64 ac;static u64 m,v,aw,ay;static const u64 az[]={0x363BE0ULL,0x38A4E8ULL,/**/
   0x3B28F8ULL};static int bp(u64 f){if((f>>40)!=0x800000)return 0;u64 bq=e(f+1000ULL*8);if((bq>>40)!=0x800000)return 0;int br=0;for(int a=0;a<23;a++)if(e(f+(1000ULL+(u64)a)*8)==bq)br++;return br
                       >=8;}static int route_install(void){u64 f=0;volatile u64 ba=0;if(av(8,0x7777,0x0024,(u64)(unsigned long)&ba,0,0)==0&&((u64)ba>>40)==0x800000){u64 l=e((u64)ba);if(bp(l))f=l;}
                       for(unsigned a=0;f==0&&a<sizeof az/sizeof az[0];a++){u64 l=ah+az[a];if(bp(l))f=l;}if(f==0)return-1;u64 k[23];for(int a=0;a<23;a++)k[a]=e(f+(1000ULL+(u64)a)*8);u64 bb=0; int
                      bc=0;for(int   a=0;a<23;a++){if((k[a]>>40)!=0x800000)continue;int ab=0;for(int bd=0;bd<23;bd++)if(k[bd]==k[a])ab++;if(ab>bc){bc=ab;bb=k[a];}}if(bc<8)return-1;u64 q=0;for( int
                      a=0;a<22;a++)if(k[a]==bb&&k[a+1]==bb){q=1000ULL+(u64)a;break;}if(q==0)return-1;m=f+q*8;v=f+(q+1)*8;aw=e(m);ay=e(v);b(m,(u64)(unsigned  long)bo);b(v,m);if(e(v)!=m||e(m)!=(  u64)
                    (unsigned   long)bo){b(m,aw);b(v,ay);return-1;}ac=q+1;return 0;}static void route_restore(void){if(!ac)return;b(m,aw);b(v,ay);ac=0;}static u64 hc(u64 n,u64 cw,u64 cx,u64 cy, u64
                   cz,u64 da,u64*bs,u64*bt){register u64 r3 __asm__("r3")=n,r4 __asm__("r4")=cw,r5 __asm__("r5")=cx,r6 __asm__("r6")=cy,r7 __asm__("r7")=cz,r8 __asm__("r8")=da,r9 __asm__("r9")=  0,
                  r10 __asm__("r10")=0,r11 __asm__("r11")=ac;__asm__ volatile("sc":"+r"(r3),"+r"(r4),"+r"(r5),"+r"(r6),"+r"(r7),"+r"(r8),"+r"(r9),"+r"(r10),"+r"(r11)::"r0","r12","lr","ctr","xe"  "r"
                 ,"cr0","cr1","cr5","cr6","cr7","memory");if(bs)*bs=r4;if(bt)*bt=r5;return   r3;}static void bu(u64 de){u64 df=mftb();while(mftb()-df<de){}}static u64 bw(u64 dg,u64 ad,u64 w,u64  aj,
                u64*bx,u64*by){register u64 r3 __asm__("r3")=158,r4 __asm__("r4")=dg,r5 __asm__("r5")=ad,r6 __asm__("r6")=w,r7 __asm__("r7")=aj,r8 __asm__("r8")=0,r9 __asm__("r9")=0,r10 __asm__( "r1"
                "0")=0,r11    __asm__("r11")=ac;__asm__ volatile("sc":"+r"(r3),"+r"(r4),"+r"(r5),"+r"(r6),"+r"(r7),"+r"(r8),"+r"(r9),"+r"(r10),"+r"(r11)::"r0","r12","lr","ctr","xer","cr0","cr1", "cr"
                "5","cr6","cr7","memory");if(bx)*bx=r5;if(by)*by=r6;return r3;}static u64 bg(u64 s,u64*ad,u64 bz){u64 aj=(bz&(0x3FFFULL<<48|0xFFFFULL<<32|0xFFFFULL<<16|0xF000ULL))|2;u64 w=((bz>> 12)
                <<7)|1;u64 ak=0,bh=0;bw(s,*ad,w,aj,&ak,&bh);u64 dh=bw(s,*ad,w,aj,&ak,&bh);*ad+=8;if(dh==0&&(ak==w||ak==(w|2ULL)))return bh&~0xFFFULL;return~0ULL;}static void x(u64 di,u64 dj){for (int
                 c=0;c<512;c++){b(di+8ULL*(u64)c,0);b(dj+8ULL*(u64)c,0);}}static int dk(const u64*j,int g){if(!cs||g<3)return 1;u64 s=0;hc(4,0,0,0,0,0,&s,0);u64 bi=0x400;u64 bj=bg(s,&bi,j[g-1]); u64
                     al=bg(s,&bi,j[g-  2]);u64 r3=bg(s,&bi,j[g-3]);if(bj==~0ULL&&al==~0ULL&&r3==~0ULL)return 1;return(bj!=~0ULL&&al!=~0ULL&&r3!=~0ULL&&bj==al+0x4000ULL&&al==r3+0x4000ULL);}static /**/
                           /**/         inline   int frameshift_install(void){const u64 ca=(u64)(cl);if(route_install()!=0)return 1;u64 am=0,ae=0;for(u64 h=0x400000;h<0xA00000&&ae==0;h+=0x1000){ int
                                         cb=1;for(int  c=0;c<512;c++)if(e(ah+h+8ULL*(u64)c)!=0){cb=0;break;}if(!cb)continue;if(am==0)am=h;else ae=h;}if(ae==0){route_restore();return 1;}const u64 t=ah
                                          +am,dl=ca+am;const u64 i=ah+ae,bk=ca+ae;const u64 d=i+0x40,cc=bk+0x40;const u64 cd=i+0x100,dm=bk+0x100;const u64 dn=d+0x20;b(i+0x00,dm);b(i+0x08,cm);b(i +
                                           0x10,0);b(d+0x08,cn);b(d+0x10,(0x7FFFULL<<48|0xFFFFULL<<32));b(d+0x18,(0xFC00ULL<<48));b(d+0x20,0);b(d+0x28,0xD1ULL);b(d+0x48,0xEEULL);b(d+0x50,ar);b(  d+
                                             0x58,(0xF963ULL<<48|0xC0ULL<<32|0xF963ULL<<16|0xC8ULL));b(d+0x60,(0x4E80ULL<<48|0x20ULL<<32));b(d+0x68,as);b(d+0x70,(0xF80BULL<<48|0xF963ULL<<16|     /**/
                                              0xC0ULL));b(d+0x78,(0x4E80ULL<<48|0x20ULL<<32));b(d+0x80,0);b(d+0x88,0);for(int a=0;a<512;a++)b(t+8ULL*(u64)a,bk);{static const u64 y[]={(/*----*/
                                               0x7C68ULL<<48|0x1B78ULL<<32|0xF86AULL<<16|0x30ULL),(0xE96AULL<<48|0x8ULL<<32|0xF968ULL<<16),(0xE96AULL<<48|0x10ULL<<32|0xF968ULL<<16|0x8ULL),(     /**/
                                                0x3928ULL<<48|0x10ULL<<32|0xF928ULL<<16|0x10ULL),(0xF928ULL<<48|0x18ULL<<32|0x3960ULL<<16),(0xF968ULL<<48|0xFFF0ULL<<32|0xE928ULL<<16|0xC8ULL),(  /**/
                                                 0xE98AULL<<48|0x18ULL<<32|0x7D29ULL<<16|0x6038ULL),(0xE96AULL<<48|0x28ULL<<32|0x7D29ULL<<16|0x5B78ULL),(0xF928ULL<<48|0xFFF8ULL<<32|0x3D60ULL    <<16
                                                  |0x1337ULL),(0x616BULL<<48|0xC0DEULL<<32|0x916AULL<<16|0x20ULL),(0x3D20ULL<<48|0x30ULL<<32|0x6129ULL<<16|0x9E48ULL),(0x816AULL<<48|0x50ULL<<    32|
                                                   0x9169ULL<<16),(0x816AULL<<48|0x54ULL<<32|0x9169ULL<<16|0x4ULL),(0x816AULL<<48|0x58ULL<<32|0x9169ULL<<16|0x8ULL),(0x816AULL<<48|0x5CULL<<32   |
                                                    0x9169ULL<<16|0xCULL),(0x816AULL<<48|0x60ULL<<32|0x9169ULL<<16|0x10ULL),(0xE969ULL<<48|0xF96AULL<<16|0x80ULL),(0x3D20ULL<<48|0x30ULL<<32|    /**/
                                                     0x6129ULL<<16|0x9E5CULL),(0x816AULL<<48|0x68ULL<<32|0x9169ULL<<16),(0x816AULL<<48|0x6CULL<<32|0x9169ULL<<16|0x4ULL),(0x816AULL<<48|/*-*/    /**/
                                                      0x70ULL<<32|0x9169ULL<<16|0x8ULL),(0x816AULL<<48|0x74ULL<<32|0x9169ULL<<16|0xCULL),(0x816AULL<<48|0x78ULL<<32|0x9169ULL<<16|0x10ULL),(    /*-*/
                                                       0xE969ULL<<48|0xF96AULL<<16|0x88ULL),(0x3D20ULL<<48|0x30ULL<<32|0x6129ULL<<16|0x9E48ULL),(0x7C00ULL<<48|0x486CULL<<32|0x7C00ULL<<16|     /*-*/
                                                        0x4ACULL),(0x7C00ULL<<48|0x4FACULL<<32|0x7C00ULL<<16|0x4ACULL),(0x4C00ULL<<48|0x12CULL<<32|0x3860ULL<<16),(0x4E80ULL<<48|0x20ULL<<32   |/*--*/
                                                         0x6000ULL<<16),};b(cd,((u64)(0x3D400000u|(aq)((cc>>16)&0xFFFF))<<32)|(u64)(0x614A0000u|(aq)(cc&0xFFFF)));for(unsigned p=0;p<sizeof    y/sizeof
                                                          y[0];p++)b(cd+8ULL+8ULL*(u64)p,y[p]);}u64 ce=0,cf=0;int cg=0;for(bn bl=(bn)((ai-128)/128);bl>=0;bl--){u64 h=(u64)bl*128;if(h>at||   ((at-h)%z)
                                                           !=0)continue;u64 p=(at-h)/z;if((p+1)*z>ai)continue;int ch=0;for(u64 a=1;a<=p;a++)if(((h+z*a)%ai)==0){ch=1;break;}if(ch)continue;   ce=h;cf=p;
                                                            cg=1;break;}if(!cg){x(t,i);route_restore();return 1;}const u64 dp=(cf+1)*z;const u64 dq=(0x70ULL<<2)|(1ULL<<40);const u64 dr=dl&  (0xFFFFULL
                                                            <<16|0xFFFFULL);for(int ci=0;ci<cq;ci++){u64 q=0;if(be(0,12,&q)!=0)break;}static u64 j[bv];static u64 u[au+8];int cj=0,g=0,an=0;  do{for(int
                                                            a=0;a<bv;a++){u64   o=0;if(be(ai,14,&o)!=0||o==0)break;j[g++]=o;}if(g<2){g=0;     break;}for(int c=0;c<au&&  an<au+8;c++){u64 o=0  ;if(be(0,
                                                            12,&o)!=0)break;u[an++]=o;}if(dk(j,g)&&hc(241,0,j[g-1]+ce,dp,dq,dr,0,0)             ==0){bu(cr);hc(242,0,    0,0,0,0,0,0);}for(int   c=an-
                                                            1;c>=0;c--){if(u[c]==0)continue;bf(u[c]);u[c]=0;if((aq)(e(dn)>>32                      )==0x1337C0DEu){cj     =1;break;}}}while(0)
                                                            ;for(int c=an-1;c>=0;c--)if(u[c]){bf(u[c]);u[c]=0;                                       }for(int    a=0;      a<g;a++)if(j[a]){
                                                            bf(j[a]);j[a]=0;}bu(/*-*/      79800000ULL*2);if(!                                       cj){ x(t,     i       );route_restore()
                                                            ;return 2;}if(                  e(d+0x80)!=ar||e(d+                                                             0x88)!=as){x(t,
                                                             i);/*-------*/                  route_restore();                                                               return  3;}if(
                                                             hc(182,co,0,0,                   0,0,0,0)!=ar||hc(                                                             182,cp,0,0,0,
                                                              0,0,0)!=as){x                    (t,i);/*--------*/                                                           route_restore
                                                              ();return 4;}                     u64    ao=hc(182,                                                           0x373E50ULL,
                                                              0,0,0,0,0,0)                        ;if(ao<(0x50ULL                                                           <<16)||ao>=(
                                                              0x800ULL<<16                         )||(ao&7)){x(t,                                                          i);/*----*/
                                                              /*-------*/                           route_restore()                                                        ;return  5;}
                                                               const  u64                            ck=(0xBEEFULL                                                         <<48|/*--*/
                                                               0xBEEFULL                              <<32|0xBEEFULL                                                       <<16|/*--*/
                                                              0xBEEFULL)                               ;const u64 af                                                      =ao+0x38ULL;
                                                              const  u64                                ds=hc(182,af,                                                    0,0,0,0,0,0);
                                                              u64 dt=hc(                                 183,af,ck,0,                                                   0,0,0,0);u64
                                                              du=hc(182,                                 af,0,0,0,0,0,                                                0);{const u64 ap
                                                             =/*------*/                                  0x372D08ULL;                                                const u64 bm=/**/
                                                             0x130ULL;                                    const u64 ag=                                              0x140ULL;const u64
                                                            y=/*------*/                                  0x2C8B80ULL;                                             if(hc(182,bm,0,0,0,0
                                                           ,0,0)==0&&hc(                                  182,ag,0,0,0,0                                             ,0,0)==0&&hc(182,
                                                           ag+8ULL,0,0,0                                  ,0,0,0)==0&&hc                                                (182,ap+34*8,
                                                          0,0,0,0,0,0)==                                  y&&hc(182,ap+35                                             *8,0,0,0,0,0,
                                                         0)==y){hc(183,                                  bm,(0xE863ULL<<                                            48|0x4E80ULL<<
                                                         16|0x20ULL),                                    0,0,0,0,0);hc(                                             183,ag,(/*--*/
                                                        0xF883ULL<<48                                   |0x3860ULL<<16),0                                         ,0,0,0,0);hc(183,
                                                      ag+8ULL,(/*--*/                                  0x4E80ULL<<48|                                            0x20ULL<<32),0,0,0
                                                     ,0,0);hc(183,ap+                                 34*8,bm,0,0,0,0,                                           0);hc(183,ap+35*8
                                                    ,ag,0,0,0,0,0);}}                                 hc(183,af,ds,0,0                                                ,0,0,0)
                                                   ;int  dv=(du==ck&&                                dt==af);x(t,i);
                                                  route_restore();                                 return dv?0:6;}/**/
                                                         /*-----*/                               /*----------------*/
                                                                                                /*----------------*/
                                                                                                  /*----------*/
