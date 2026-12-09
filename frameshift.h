// Frameshift
//
// This is a machine for making cows
//
// sagemono 2026
//
// https://venetiansnares.bandcamp.com/track/vache

#pragma once
                #define az(ee, ef, eg) hc(0, (ee), (ef), 0, 0, 0, (eg), 0)
                                       #define bv(j) hc(13, (j), 0, 0, 0, 0, 0, 0)
                #define aa 12

                                                             /*-*/
                 /**/                                        typedef
               /*--*/                                        unsigned/**/
              long                                              long    u64;
              /*--*/                                              typedef/*-*/
             /*---*/                                               unsigned int
             af;/**/                                                 typedef/**/
             long/**/                                                 long    ch;
             static                                                   const u64 ay
             =(0x8000ULL                <<48);static const u64 dm     =(0x100ULL<<
             16);static const      u64 dn=0x35A038ULL;static const u64 bj=/*----*/
              0x3621D0ULL;static const u64 dp=0x309E48ULL;static const u64 dq=/**/
               0x309E5CULL;static const u64 bk=(0xE963ULL<<48|0x18ULL<<32|/*----*/
                0xE96BULL<<16);static    const u64 bl=(0xE963ULL<<48|0x18ULL<<32|
                  0xE803ULL<<16|0x20ULL);static const int ag=28;static const u64
                    t=0x4000ULL;static const u64 bm=0x4014ULL;static const int
                       dr=48;static  const int ds=25;static const int ci=200;
                           static const u64 dt=2400000ULL;static const int                                                                                                           cj=38;static const u64 du=
          0x3C00ULL;static  const u64 dv=4500000ULL;static const u64 bn=3ULL;static const int                                                                              ck=7;static   const int dw=1;static inline
       u64 bo(u64 n,u64 aq,u64 ar,u64 z,u64 dx,u64 dy){register u64 r3 __asm__("r3")=aq,r4/*---*/                                                                 __asm__("r4")=ar,r5  __asm__("r5")=z,r6 __asm__("r6")=
    dx,r7   __asm__("r7")=dy,r11 __asm__("r11")=n;__asm__ volatile("sc":"+r"(r3),"+r"(r4),"+r"(r5),"+r"(r6),"+r"(r7),"+r"(r11)::"r0","r8","r9","r10","r12","lr","ctr","xer","cr0","cr1","cr5","cr6","cr7","memory");return
  r3;}static u64 h(u64 aq){return bo(6,aq,0,0,0,0);}static void d(u64 aq,u64 u){bo(7,aq,u,0,0,0);}static u64 mftb(void){u64 w;__asm__ volatile("mftb %0":"=r"(w));return w;}extern const unsigned char cl[];__asm__(".pushs"
 "ection .text,\"ax\"\n"".globl cl\n""cl:\n""  mflr 0\n""  stdu 1,-0x20(1)\n""  std 0,0x10(1)\n""  mr 11,3\n""  mr 3,4\n  mr 4,5\n  mr 5,6\n  mr 6,7\n  mr 7,8\n  mr 8,9\n  mr 9,10\n""  sc 1\n""  ld 0,0x10(1)\n""  addi 1,"
"1,0x20\n""  mtlr 0\n""  blr\n"".popsection\n");static u64 as;static u64 x,ah,bp,bq;static const u64 br[]={0x363BE0ULL,0x38A4E8ULL,0x3B28F8ULL};static int cm(u64 o){if((o>>40)!=0x800000)return 0;u64 cn=h(o+1000ULL*8);if((cn
>>40)!=0x800000)return 0;int co=0;for(int a=0;a<23;a++)if(h(o+(1000ULL+(u64)a)*8)==cn)co++;return co>=8;}static int route_install(void){u64 o=0;volatile u64 bs=0;if(bo(8,0x7777,0x0024,(u64)(unsigned long)&bs,0,0)==0&&((u64)
  bs>>40)==0x800000){u64  w=h((u64)bs);if(cm(w))o=w;}for(unsigned a=0;o==0&&a<sizeof br/sizeof br[0];a++){u64 w=ay+br[a];if(cm(w))o=w;}if(o==0)return-1;u64 u[23];for(int a=0;a<23;a++)u[a]=h(o+(1000ULL+(u64)a)*8);u64 bt=0;int
         bu=0;for(int a=  0;a<23;a++){if((u[a]>>40)!=0x800000)continue;int  z=0;for(int c=0;c<23;c++)if(u[c]==u[a])z++;if(z>bu){bu=z;bt=u[a];}}if(bu<8)return-1;u64 i=0;for(int a=0;a<22;a++)if(u[a]==bt&&u[a+1]==bt){i=1000ULL+(
                          u64)a;break;}if(i==0)return-1;x=o+i*8;ah=o+(i+1)*8;bp=h(x);bq=h(ah);d(x,(u64)(unsigned   long)cl);d(ah,x);if(h(ah)!=x||h(x)!=(u64)(unsigned long)cl){d(x,bp);d(ah,bq);return-1;}as=i+1;return 0;} static
                          void route_restore(void){if(!as)return;d(x,bp);d(ah,bq);as=0;}static u64 hc(u64 n,u64 dz,u64 ea,u64 eb,u64 ec,u64 ed,u64*cp,u64*cq){register u64 r3 __asm__("r3")=n,r4 __asm__("r4")=dz,r5 __asm__ ("r5"
                         )=ea,r6   __asm__("r6")=eb,r7 __asm__("r7")=ec,r8 __asm__("r8")=ed,r9 __asm__("r9")=0,r10 __asm__("r10")=0,r11 __asm__("r11")=as;__asm__ volatile("sc":"+r"(r3),"+r"(r4),"+r"(r5),"+r"(r6),"+r"(r7), "+r"(
                         r8),"+r"(r9),"+r"(r10),"+r"(r11)::"r0","r12","lr","ctr","xer","cr0","cr1","cr5","cr6","cr7","memory");if(cp)*cp=r4;if(cq)*cq=r5;return r3;}static void bw(u64 eh){u64 ei=mftb();while(mftb()-ei<eh){  }}
                        static u64 cr(u64 ej,u64 s,u64 ai,u64 ba,u64*cs,u64*ct){register u64 r3 __asm__("r3")=158,r4 __asm__("r4")=ej,r5 __asm__("r5")=s,r6 __asm__("r6")=ai,r7 __asm__("r7")=ba,r8 __asm__("r8")=0,r9 __asm__ ("r9"
                      )=0,r10  __asm__("r10")=0,r11 __asm__("r11")=as;__asm__ volatile("sc":"+r"(r3),"+r"(r4),"+r"(r5),"+r"(r6),"+r"(r7),"+r"(r8),"+r"(r9),"+r"(r10),"+r"(r11)::"r0","r12","lr","ctr","xer","cr0","cr1","cr5",  "cr"
                     "6","cr7","memory");if(cs)*cs=r5;if(ct)*ct=r6;return r3;}static u64 ab(u64 l,u64*s,u64 cu){u64 ba=(cu&(0x3FFFULL<<48|0xFFFFULL<<32|0xFFFFULL<<16|0xF000ULL))|2;u64 ai=((cu>>12)<<7)|1;u64 bb=0,bx=0;cr(l,  *s,
                    ai,ba,&bb,&bx);u64 ek=cr(l,*s,ai,ba,&bb,&bx);*s+=8;if(ek==0&&(bb==ai||bb==(ai|2ULL)))return bx&~0xFFFULL;return~0ULL;}static void aj(u64 el,u64 em){for(int e=0;e<512;e++){d(el+8ULL*(u64)e,0);d(em+8ULL*(  u64)e
                   ,0);}}static int en(const u64*k,int b){if(!dw||b<3)return 1;u64 l=0;hc(4,0,0,0,0,0,&l,0);u64 by=0x400;u64 bz=ab(l,&by,k[b-1]);u64 bc=ab(l,&by,k[b-2]);u64 r3=ab(l,&by,k[b-3]);if(bz==~0ULL&&bc==~0ULL&&r3==~ 0ULL)
                  return  1;return(bz!=~0ULL&&bc!=~0ULL&&r3!=~0ULL&&bz==bc+0x4000ULL&&bc==r3+0x4000ULL);}static u64 cv(u64 z,u64 ac,u64 cw){for(u64 i=0x20;i<=0x3F00ULL;i+=0x10){u64 bd=z+i,ak=0;for(int n=0;n<512&&bd<cw;n++){ ak=hc
                  (182,bd+0x08ULL,0,0,0,0,0,0);if((ak&(0xFC00ULL<<48|0x2ULL))!=ac)break;bd+=ak&(0x3FFULL<<48|0xFFFFULL<<32|0xFFFFULL<<16|0xFFF0ULL);}if(bd==cw)return  i;}return 0;}static inline int frameshift_install(void){ const
                  u64 cx=(u64)(dm);if(route_install()!=0)return 1;u64 be=0,at=0;for(u64 p=0x400000;p<0xA00000&&at==0;p+=0x1000){int cy=1;for(int e=0;e<512;e++)if(h(ay+p+8ULL*(u64)e)!=0){cy=0;break;}if(!cy)continue;if(be==0) be=p;
                  else    at=p;}if(at==0){route_restore();return 1;}const u64 ad=ay+be,eo=cx+be;const u64 q=ay+at,ca=cx+at;const u64 g=q+0x40,cz=ca+0x40;const u64 da=q+0x100,ep=ca+0x100;const u64 bf=g+0x20;d(q+0x00,ep);d(q+ 0x08,
                   dn);d(q+0x10,0);d(g+0x00,(0x7FFFULL<<48|0xFFFFULL<<32|0xFFFFULL<<16|0xFFFEULL));d(g+0x08,bj);d(g+0x10,(0x4ULL<<32));d(g+0x18,(0xFC00ULL<<48));d(g+0x20,0);d(g+0x28,0xD1ULL);d(g+0x48,0xEEULL);d(g+0x50,bk);d (g+
                       0x58,(0xF963ULL<<48|0xC0ULL<<32|0xF963ULL<<16|0xC8ULL));d(g+0x60,(0x4E80ULL<<48|0x20ULL<<32));d(g+0x68,bl);d(g+0x70,(0xF80BULL<<48|0xF963ULL<<16|0xC0ULL));d(g+0x78,(0x4E80ULL<<48|0x20ULL<<32));d(g+    0x80,
                          0);d(g+0x88,0)      ;for(int  a=0;a<512;a++)d(ad+8ULL*(u64)a,ca);{static const u64 al[]={(0x7C68ULL<<48|0x1B78ULL<<32|0xF86AULL<<16|0x30ULL),(0xE96AULL<<48|0x8ULL<<32|0xF968ULL<<16),(0xE96AULL<<48| /*-*/
                                               0x10ULL<<32|0xF968ULL<<16|0x8ULL),(0x3928ULL<<48|0x10ULL<<32|0xF928ULL<<16|0x10ULL),(0xF928ULL<<48|0x18ULL<<32|0x3960ULL<<16),(0xF968ULL<<48|0xFFF0ULL<<32|0xE928ULL<<16|0xC8ULL ),(
                                                0xE98AULL<<48|0x18ULL<<32|0x7D29ULL<<16|0x6038ULL),(0xE96AULL<<48|0x28ULL<<32|0x7D29ULL<<16|0x5B78ULL),(0xF928ULL<<48|0xFFF8ULL<<32|0xE96AULL<<16),(0xF968ULL<<48|0x20ULL<<32|  /*-*/
                                                 0x7C08ULL<<16|0x2A6ULL),(0xF821ULL<<48|0xFFC1ULL<<32|0xF801ULL<<16|0x20ULL),(0xF901ULL<<48|0x30ULL<<32|0xF941ULL<<16|0x38ULL),(0xF841ULL<<48|0x28ULL<<32|0x3C40ULL<<16|0x35ULL ),(
                                                  0x6042ULL<<48|0xA038ULL<<32|0x3D60ULL<<16|0x2BULL),(0x616BULL<<48|0xF24CULL<<32|0x7D69ULL<<16|0x3A6ULL),(0x4E80ULL<<48|0x421ULL<<32|0xE901ULL<<16|0x30ULL),(0xE941ULL<<48|    /*-*/
                                                   0x38ULL<<32|0xE841ULL<<16|0x28ULL),(0xE801ULL<<48|0x20ULL<<32|0x7C08ULL<<16|0x3A6ULL),(0x3821ULL<<48|0x40ULL<<32|0x3D6DULL<<16),(0x396BULL<<48|0x9018ULL<<32|0xE96BULL<<16)  ,(
                                                    0xF968ULL<<48|0x28ULL<<32|0x3D60ULL<<16|0x1337ULL),(0x616BULL<<48|0xC0DEULL<<32|0x916AULL<<16|0x20ULL),(0x3D20ULL<<48|0x30ULL<<32|0x6129ULL<<16|0x9E48ULL),(0x816AULL<<48   |/**/
                                                     0x50ULL<<32|0x9169ULL<<16),(0x816AULL<<48|0x54ULL<<32|0x9169ULL<<16|0x4ULL),(0x816AULL<<48|0x58ULL<<32|0x9169ULL<<16|0x8ULL),(0x816AULL<<48|0x5CULL<<32|0x9169ULL<<16|     /**/
                                                      0xCULL),(0x816AULL<<48|0x60ULL<<32|0x9169ULL<<16|0x10ULL),(0xE969ULL<<48|0xF96AULL<<16|0x80ULL),(0x3D20ULL<<48|0x30ULL<<32|0x6129ULL<<16|0x9E5CULL),(0x816AULL<<48|/**/  /*-*/
                                                       0x68ULL<<32|0x9169ULL<<16),(0x816AULL<<48|0x6CULL<<32|0x9169ULL<<16|0x4ULL),(0x816AULL<<48|0x70ULL<<32|0x9169ULL<<16|0x8ULL),(0x816AULL<<48|0x74ULL<<32|0x9169ULL<<16   |/**/
                                                        0xCULL),(0x816AULL<<48|0x78ULL<<32|0x9169ULL<<16|0x10ULL),(0xE969ULL<<48|0xF96AULL<<16|0x88ULL),(0x3D20ULL<<48|0x30ULL<<32|0x6129ULL<<16|0x9E48ULL),(0x7C00ULL<<48|    /*-*/
                                                         0x486CULL<<32|0x7C00ULL<<16|0x4ACULL),(0x7C00ULL<<48|0x4FACULL<<32|0x7C00ULL<<16|0x4ACULL),(0x4C00ULL<<48|0x12CULL<<32|0x3860ULL<<16|0x1ULL),(0x4E80ULL<<48|/*--*/    /**/
                                                          0x20ULL<<32|0x6000ULL<<16),};d(da,((u64)(0x3D400000u|(af)((cz>>16)&0xFFFF))<<32)|(u64)(0x614A0000u|(af)(cz&0xFFFF)));for(unsigned  y=0;y<sizeof al/sizeof al[0];y   ++)d(
                                                           da+8ULL+8ULL*(u64)y,al[y]);}u64  db=0,cb=0;int dc=0;for(ch cc=(ch)((t-128)/128);cc>=0;cc--){u64 p=(u64)cc*128;if(p>bm||((bm-p)%ag)!=0)continue;u64 y=(bm-p)/ag;    if((y
                                                            +1)*ag>t)continue;int dd=0;for(u64 a=1;a<=y;a++)if(((p+ag*a)%t)==0){dd=1;break;}if(dd)continue;db=p;cb=y;dc=1;break;}if(!dc){aj(ad,q);route_restore();return 1    ;}
                                                             const    u64 eq=(cb+1)*ag;const u64 de=(0x70ULL<<2)|(1ULL<<40);const u64 er=eo&(0xFFFFULL<<16|0xFFFFULL);for(int df=0;df<dr;df++){u64 e=0;if(az(0,12,&e)!=0)     break
                                                              ;}static u64 k[aa];static u64 m[aa];static u64 ae[ci+8];static u64 am[aa];static u64 an[aa];int ao=0,b=0,cd=0,v=0,ap=0,dg=1,bg=0;u64 l=0,s=0x400;hc(4,0,0,0    ,0,0,&
                                                               l,0);do{while(b<aa){u64 j=0;if(az(t,14,&j)!=0||j==0)break;k[b]=j;m[b]=dg?ab(l,&s,j):~0ULL;b++;if(m[b-1]==~0ULL)dg=0;else if(b>=3&&m[b-1]==m[b-2]+t&&m[b-2    ]==m[b-
                                                                3]+t){bg=1;break;}}if(b<2){b=0;break;}int ce=bg?(aa-b<ck?aa-b:ck):0;int es=ce?ds:ci,et=0;u64 cf=m[b-1];int dh=b-1;for(int ar=0;;ar++){int di=0;for(int e    =0;e<es+
                                                                 (ar<et?1:0);e++){u64  j=0;if(az(0,12,&j)!=0){di=1;break;}ae[cd++]=j;}if(di||ar>=ce)break;u64 j=0;if(az(t,14,&j)!=0||j==0)break;k[b]=j;m[b]=ab(l,&s,j);b   ++;if(m[b-
                                                                  1]==~0ULL)break;if(m[b-1]==cf+2*t){am[v]=dh;an[v]=cf;v++;}cf=m[b-1];dh=b-1;}if(ce==0&&(bg||en(k,b))){am[0]=b-1;an[0]=bg?m[b-1]:ab(l,&s,k[b-1]);v=1;}     for(int c=0
                                                                   ;c<v;c++){u64 au=0;if(hc(241,0,k[am[c]]+db,eq,de,er,0,0)==0){bw(dt);hc(242,0,0,0,0,0,&au,0);}if(au>=cb)ap|=1<<c;}for(int c=0;c<v;c++)if(((ap>>c)&1)&&   an[c]==~
                                                                    0ULL)an[c]=ab(l,&s,k[am[c]]);}while(0);for(int e=cd-1;e>=0;e--){if(ae[e]==0)continue;bv(ae[e]);ae[e]=0;if((af)(h(bf)>>32)==0x1337C0DEu){ao=1;break;}  }for(int e=cd
                                                                    -1;e>=0;e--)if(ae[e]){bv(ae[e]);ae[e]=0;}bw(79800000ULL*2);if(!ao&&ap){if((af)(h(bf)>>32)!=0x1337C0DEu){for(int c=0;c<v;c++){if(!((ap>>c)&1))/*---*/   continue;for
                                                                    (int dj=0;dj<6;dj++){u64 au=0;if(hc(241,0,k[am[c]]+du,cj*ag,de|2ULL,bn,0,0)!=0)break;bw(dv); if(hc(242,0,0,0,0,0,&au,0)!=0)break;if(au>cj-1)break;}if  ((af)(h(bf)
                                                                    >>32)==0x1337C0DEu)break;}}if((af)(h(bf)>>32)==0x1337C0DEu)ao=1;}if(ao){for(int c=0;c<v;        c++){if(!((ap>>c)&1)||an[c]   ==~0ULL)continue;u64  f=  an[c]+t;
                                                                    u64 ak=hc(182,f+0x08ULL,0,0,0,0,0,0);if(ak==0){u64 ac=hc(182,f+0x3FC8ULL,0,0,0,0,0,               0)&(0xFC00ULL<<48),i=0;      if(hc(182,f+0x30ULL,0,0,   0,0,0,
                                                                    0)==bj&&(i=cv(f+0x20ULL,ac,f+0x3FC0ULL))!=0){hc(183,f+0x28ULL,ac|i|1ULL,0,0,                         0,0,0);hc(183,f+/*-*/      0x08ULL,ac|0x21ULL,0,0
                                                                    ,0,0,0);}else if((i=cv(f,ac,f+0x3FC0ULL))!=0)hc(183,f+/*-*/                                            0x08ULL,ac|   i|          1ULL,0,0,0,0,0);else
                                                                     hc(183,f+0x08ULL,bn,0,0,0,0,0)     ;}else   if(ak==bn&&hc(                                             182,f+/**/               0x28ULL,0,0,0,0,0,0)
                                                                     ==f+0x20ULL){u64                    eu=hc(182,f+0xD8ULL,0,                                             0,0,   0,0                ,0);hc(183,f+/*-*/
                                                                     0x08ULL,(eu&(/**/                    0xFC00ULL<<48))|/*--*/                                                                      0xD1ULL,0,0,0,0,0
                                                                      );if((hc(182,f+                      0x10ULL,0,0,0,0,0,0)                                                                       >>32)!=0){hc(183
                                                                      ,f+0x10ULL,bj,0,                      0,0,0,0);hc(183,f+                                                                        0x18ULL,0,0,0,0
                                                                       ,0,0);hc(183,f+                        0x20ULL,f+0x20ULL,0,                                                                    0,0,0,0);}}}}
                                                                       for(int a=0;a<b                         ;a++){int dk=0;if(!                                                                    ao)for(int c=0
                                                                       ;c<v;c++)dk|=(                           (ap>>c)&1)&&am[c]==                                                                   (u64)a;if(!dk
                                                                       &&k[a]){bv(k[a                            ]);k[a]=0;}}if(!ao                                                                   ){aj(ad,q);
                                                                        route_restore                             ();return 2;}if(h(                                                                 g+0x80)!=bk||
                                                                        h(g+0x88)!=                                 bl){aj(ad,q);                                                                    route_restore
                                                                        ();return 3;                                 }if(hc(182,dp,0,                                                                0,0,0,0,0)!=
                                                                        bk||hc(182,                                   dq,0,0,0,0,0,0)                                                               !=bl){aj(ad,q
                                                                        );/*-----*/                                   route_restore();                                                             return  4;}u64
                                                                       bh=hc(182,                                      0x373E50ULL,0,0                                                            ,0,0,0,0);if(bh
                                                                       <(0x50ULL<<                                      16)||bh>=(/*-*/                                                          0x800ULL<<16)||(
                                                                       bh&7)){aj(                                        ad,q);/*----*/                                                        route_restore();
                                                                      return   5;}                                       const  u64 dl=(                                                      0xBEEFULL<<48|/*--*/
                                                                      0xBEEFULL<<                                         32|0xBEEFULL<<                                                       16|0xBEEFULL);const
                                                                     u64    av=bh+                                        0x38ULL;const                                                      u64 ev=hc(182,av,0,0,0
                                                                     ,0,0,0);u64                                          ew=hc(183,av,dl                                                   ,0,0,0,0,0);u64  ex=hc(
                                                                    182,av,0,0,0,0                                        ,0,0);{const u64                                                    bi=0x372D08ULL;const
                                                                   u64 cg=0x130ULL;                                       const    u64 aw=                                                       0x140ULL;const
                                                                   u64 al=/*-----*/                                       0x2C8B80ULL;if(hc                                                    (182,cg,0,0,0,0
                                                                  ,0,0)==0&&hc(182,                                      aw,0,0,0,0,0,0)==0                                                  &&hc(182,aw+8ULL,
                                                                 0,0,0,0,0,0)==0&&                                       hc(182,bi+34*8,0,0,                                                 0,0,0,0)==al&&hc
                                                                 (182,bi+35*8,0                                         ,0,0,0,0,0)==al){hc                                                 (183,cg,(0xE863ULL
                                                               <<48|0x4E80ULL<<                                        16|0x20ULL),0,0,0,0                                                ,0);hc(183,aw,(/*-*/
                                                              0xF883ULL<<48|                                          0x3860ULL<<16),0,                                                  0,0,0,0);hc(183,aw+
                                                             8ULL,(0x4E80ULL<<                                        48|0x20ULL<<32),0                                                  ,0,0,0,0);hc(183,bi
                                                           +34*8,cg,0,0,0,0,0);                                      hc(183,bi+35*8,aw,0                                                     ,0,0,0,0);}
                                                          }hc(183,av,ev,0,0,0,0                                     ,0);int ey=(ex==dl&&
                                                          ew==av);aj(ad,q);/**/                                    route_restore();/*-*/
                                                             return   ey?0:6;}                                   /*------------------*/
                                                                                                               /*-------------------*/
                                                                                                              /*-------------------*/
                                                                                                                 /*-----------*/
