/* Krüge & Kerker, dritte Simulation: datengetrieben, liest mech.tsv (alle Katalogeinträge als Kurzcodes).
   ./kk3 LAENGE(0 Probe,2,3,4) SPIELER ABENDE [key=wert]  max=6 -> nur alte Einträge, det=1 -> Auswertung je Eintrag */
#include <bits/stdc++.h>
using namespace std;
static uint64_t S0=0x9E3779B97F4A7C15ULL,S1=0xD1B54A32D192ED03ULL;
static inline uint64_t nx(){uint64_t a=S0,b=S1,r=a+b;b^=a;S0=((a<<24)|(a>>40))^b^(b<<16);S1=(b<<37)|(b>>27);return r;}
static inline int W(){return 1+(int)(((nx()>>32)*6)>>32);}
static inline int bis(int n){return (int)(((nx()>>32)*(uint64_t)n)>>32);}
static inline double U(){return (nx()>>11)*0x1.0p-53;}
static inline bool ja(double p){return p>=1||U()<p;}
#define KEYS X(ra)X(rk)X(rD)X(r1)X(rm)X(rl)X(rh)X(r3)X(dR)X(as)X(am)X(am1)X(ax)X(aw)X(f1)X(xk)X(xg)X(xr)X(xc)X(k1)X(mk)X(hk)X(hz)X(nh)X(fs)X(fA)X(fN)X(fd)X(fw)X(f2)X(fm)X(fn)X(fl)X(fL)X(fi)X(fh)X(fx)X(hd)X(hs)X(hx)X(h0)X(vs)X(vk)X(vh)X(vw)X(v1)X(p0)X(pl)X(pg)X(pD)X(pw)X(ps)X(pA)X(pk)X(pf)X(pi)X(zD)X(zw)X(zs)X(zA)X(s7)X(s6)X(n9)X(d1)X(d2)X(d3)X(d6)X(da)X(dm)X(av)X(a3)X(a6)X(x2)X(x3)X(rg)X(pg1)X(z0)X(go)X(bl)X(sl)X(st)X(si)X(ls)X(dl)X(fg)X(lz)X(pc)X(pr)X(no)X(paz)X(kos)X(scharf)X(swp)X(frd)X(kak)X(nurE)X(ba)X(bk)X(bh)X(b1)X(b2)X(bV)X(bp)X(bl10)X(blP)X(kof)X(kn)X(los)X(mn)X(sp)X(rS)X(i2)X(g2)X(rb)X(sb)X(KRp)X(GEp)X(GRp)X(CHp)X(GEm)X(ts)X(eO)X(eS)X(eA)X(e1)X(rv)X(hz1)X(eW)X(eK)X(pF)X(mx)X(h0f)X(noA)X(p1)X(c4)X(o3)X(o2)X(rf)X(rwA)X(upA)X(rwB)X(fr1)X(car)X(hD)X(bd)X(wS)X(m10)X(br)X(fal)X(pt)X(gS)X(tP)X(hK)X(a8)X(d5)
enum{
#define X(n) K_##n,
KEYS
#undef X
NK};
static const char*KEY[]={
#define X(n) #n,
KEYS
#undef X
};
static bool KOMP[NK];
struct Fx{float a[NK],p[NK];Fx(){memset(this,0,sizeof *this);}};
struct Ent{bool da=false;int lp=0,s=0;Fx f;map<string,string>t;int wa=-1,ws=0,wc=0,wA=0,wl=0,wi=0,wk=-1,wn=0;double wp=1;char we=0;};
enum{MO,MA,ABE,ABP,ABS,ABT,EZ1,EZ2,EZP,EZS,SM,GE,RA,BE,ER,FR,NP,NT};
static const char*TN[NT]={"MO","MA","ABE","ABP","ABS","ABT","EZ1","EZ2","EZP","EZS","SM","GE","RA","BE","ER","FR","NP"};
static Ent T[NT][64];static int NUM[NT];static int WAHL[16][3]={{0,0,0},{2,3,1},{2,1,3},{3,1,2},{2,3,1},{1,3,2},{2,3,1},{2,3,1},{2,3,1},{3,1,2},{1,3,2},{3,2,1},{1,3,2}};
enum{KR,GEs,GR,CH};static int attr(const string&s){return s=="KR"?KR:s=="GE"?GEs:s=="GR"?GR:s=="CH"?CH:-1;}
static const int KA[6][5]={{2,0,-1,1,10},{0,2,1,-1,8},{-1,0,2,1,7},{0,1,-1,2,8},{1,0,2,-1,8},{-1,1,2,0,8}};
static string ALT;
static void lade(const char*f,int mx0){ifstream in(f);string z;while(getline(in,z)){stringstream s(z);string t,a,b,c,m;getline(s,t,'\t');getline(s,a,'\t');getline(s,b,'\t');getline(s,c,'\t');getline(s,m);int ti=-1;for(int i=0;i<NT;i++)if(t==TN[i])ti=i;int id=atoi(a.c_str());int mx=mx0;if(!ALT.empty()&&ALT.find(t.substr(0,2))!=string::npos)mx=6;if(ti<0||(mx&&id>mx))continue;Ent&e=T[ti][id];e.da=true;e.lp=atoi(b.c_str());e.s=atoi(c.c_str());NUM[ti]=max(NUM[ti],id);
  stringstream q(m);string w;while(q>>w){size_t g=w.find('=');string k=w.substr(0,g),v=w.substr(g+1);if(k=="wa")e.wa=attr(v),e.t["wa"]="1";else if(k=="ws")e.ws=stoi(v);else if(k=="wp")e.wp=stod(v);else if(k=="wc")e.wc=stoi(v);else if(k=="wA")e.wA=stoi(v);else if(k=="wl")e.wl=stoi(v);else if(k=="wi")e.wi=stoi(v);else if(k=="wk")e.wk=stoi(v);else if(k=="we"){e.we=v[0];e.wn=v.size()>1?stoi(v.substr(1)):0;}
    else{int ki=-1;for(int i=0;i<NK;i++)if(k==KEY[i])ki=i;if(ki<0||ti>=ER){e.t[k]=v;if(ti<ER){fprintf(stderr,"unbekannt %s %s%d\n",k.c_str(),t.c_str(),id);exit(1);}continue;}size_t d=v.find(':');e.f.a[ki]=stof(v.substr(0,d));e.f.p[ki]=d==string::npos?1:stof(v.substr(d+1));}}}}
struct Profil{double mut[3]={.4,.7,.8},mutA=.25,idee=.5,hilf=.3,faeh=.8,heil=.8,heilA=.5,item=.95,wM=.4,wB=.4,wE=.6,raetsel=.6,tisch=.9,klugAuf=.5,kauf=.7,schimpf=.35,slAbw=0;int spar=0;}PR;
static double pE=2,pB=2;static int soll1=35,soll2=70,cap=8;static int EFIX=0,MFIX=0,BFIX=0,MOFIX=0,MAFIX=0,GFIX=0,RFIX=0,WX=0;static int VOLL=0,BX=0,FLA=1,B3=2,ES=0,EA=0;static double pE0=0,pEl=1;static int dE=0,dB=0,dM=0;
static double tf=1;
struct It{int id;bool tr,uA,uF,uS;};
struct Held{int kl,a[4],mxB,lp;It it[8];int ni;bool s2,wund,fU,sperre,aus,zech,keinIt,verl,ruhe,rS,wdh;int nPlus,nP2,malus,pruef,hz,buff[4],fh;double fr,an,pend;int proben;bool hDu;double dly;};
struct Geg{int typ,id,mk,lp,start,s,abw,ph,auf,kak,rdPh,tref,pgPh,prR;bool w,wU,n3,c1,c2,cP,z0u,v1u,rgU,maske,fried,fLu;double dmz;};
struct St{double n=0,v=0,a=0,b=0,c=0;};
static St sE[NT][64],sEM[16][16],sBL[64],sBLn[64];static double gN=0,gV=0,gGef=0,gKF=0,gKFv=0,gRd=0,gSch=0,gFr=0,gKae=0,gIt=0,gKel=0,gAnt=0,gFall[3]={0,0,0};static double maxM=0;static long hM[16],hB[24];
struct Abend{int n,fmt,k,akt,gebiet,raum;Held h[8];bool dunkelN,dunkel,rudi,rabatt,itemTausch,zirkus,kampfda,imKeller,letzteR,fund,fundP,ohneB,knU;int fluch,nPlusG,bossP,erzP,durst,troph,ins;bool bW,eW;int erz,emk;bool U_[NT][64];int uz[NT];int antw,gefAkt;bool gefVor,m10leer,fla;int rdz,miss,nHits;double dRz;bool halbR;const Fx*L[12];int nL;int keller_,moN,beN;bool beW[64];
  int leb(){int c=0;for(int i=0;i<n;i++)c+=h[i].lp>0;return c;}int nr(int i){return(i+1)%n;}
  int nrL(int i){for(int q=1;q<=n;q++)if(h[(i+q)%n].lp>0)return(i+q)%n;return i;}
  double sch(){double s=0;for(int i=0;i<n;i++)s+=h[i].fr+h[i].an;return s/n;}
  void fr(int i,double x){h[i].fr+=max(0.,x);}void an(int i,double x){if(x>0)h[i].pend+=x;}void alleA(double x){for(int i=0;i<n;i++)an(i,x);}void alleF(double x){for(int i=0;i<n;i++)fr(i,x);}
  int wenig(int aus){int b=-1;double v=1e9;for(int i=0;i<n;i++)if(i!=aus){double s=h[i].fr+h[i].an+h[i].pend;if(s<v)v=s,b=i;}return b;}
  double wkf(const Fx*f,int k){float a=f->a[k];if(a==0)return 0;float p=f->p[k];if(p<1){if(KOMP[k]&&p<=.2001f)p*=tf;if(!ja(p))return 0;}return a;}
  double S(int k){double s=0;for(int z=0;z<nL;z++)s+=wkf(L[z],k);return s;}
  double E(int k){double s=0;for(int z=0;z<nL;z++)s+=L[z]->a[k]*L[z]->p[k];return s;}
  void setSz(){nL=0;if(raum)L[nL++]=&T[RA][raum].f;if(gebiet)L[nL++]=&T[GE][gebiet].f;}
  const Fx&F(const It&x){return x.tr?T[ABT][x.id].f:T[BE][x.id].f;}
  double hatI(int i,int k){double s=0;if(!h[i].keinIt)for(int z=0;z<h[i].ni;z++)s+=F(h[i].it[z]).a[k];return s;}
  int MX(int i){int m=h[i].mxB;for(int z=0;z<h[i].ni;z++)m+=(int)F(h[i].it[z]).a[K_mx];return m;}
  It*frei(int i,int k,char c){if(h[i].lp<=0||h[i].keinIt)return 0;for(int z=0;z<h[i].ni;z++){It&t=h[i].it[z];if(F(t).a[k]&&!(c=='A'?t.uA:c=='F'?t.uF:c=='S'?t.uS:false))return&t;}return 0;}
  void weg(int i,It*t){int z=t-h[i].it;for(;z<h[i].ni-1;z++)h[i].it[z]=h[i].it[z+1];h[i].ni--;h[i].lp=min(h[i].lp,MX(i));}
  int kap(int i){return 3+(int)hatI(i,K_car);}
  void antwort(){antw++;double e[8],m=sch();for(int i=0;i<n;i++)e[i]=h[i].pend;bool sp=E(K_sp)>0;int mn=(int)E(K_mn);if(sp)for(int i=0;i<n;i++)if(h[i].pend>0)e[(i+n-1)%n]+=h[i].pend;
    for(int i=0;i<n;i++){h[i].pend=0;if(e[i]<=0)continue;double x=e[i];if(h[i].fr+h[i].an>m+15)x=ceil(x/2);else x=max(1.,x+durst);if(mn)x=max(x,(double)mn);x=min(x,(double)cap);
      if(h[i].kl==1&&!h[i].zech&&x>=5&&ja(PR.faeh)){h[i].zech=true;for(int j=0;j<n;j++)if(j!=i)h[j].an+=1;continue;}
      if(x>=3)if(It*t=frei(i,K_bd,'A'))if(ja(PR.faeh)){t->uA=true;h[wenig(i)].an+=x;continue;}
      h[i].an+=x;}}
  void fall(int i){gefAkt++;if(akt<9)gefVor=true;
    if(ins&&akt<9){ins=0;h[i].lp=3;return;}
    for(int z=0;z<h[i].ni;z++)if(!h[i].it[z].tr&&F(h[i].it[z]).a[K_eS]){int j=nrL(i);if(j!=i&&h[j].ni<kap(j)){h[j].it[h[j].ni++]=h[i].it[z];weg(i,&h[i].it[z]);break;}}}
  void dmgRoh(int i,int x,bool alle=false){if(h[i].lp<=0||x<=0)return;if(alle&&hatI(i,K_noA)>0)return;x=min(x,h[i].lp);h[i].lp-=x;if(!imKeller){double s=x*(1+E(K_ls));if(!h[i].verl)s+=E(K_sb);an(i,s);}h[i].verl=true;if(h[i].lp==0)fall(i);}
  int heileH(int i,int x){if(h[i].lp<=0)return 0;int v=h[i].lp;h[i].lp=min(max(v,MX(i)),v+x);return h[i].lp-v;}
  static int kA(int t){return t==KR?K_KRp:t==GEs?K_GEp:t==GR?K_GRp:K_CHp;}static int kX(int t){return t==KR?K_xk:t==GEs?K_xg:t==GR?K_xr:K_xc;}
  double fest(int i,int t){double b=hatI(i,kA(t))+h[i].buff[t];return b;}
  double posO(int t){double s=0;for(int z=0;z<nL;z++){float a=L[z]->a[kX(t)];if(a>0)s+=a*L[z]->p[kX(t)];}return s;}
  double negO(int t,bool wurf){double s=0;for(int z=0;z<nL;z++){float a=L[z]->a[kX(t)];if(a<0)s+=wurf?(ja(L[z]->p[kX(t)])?-a:0):-a*L[z]->p[kX(t)];}return s;}
  double wert(int i,int t){return h[i].a[t]+min(2.,fest(i,t)+posO(t))-negO(t,false)-(t==GEs?hatI(i,K_GEm):0);}
  int bestT(int i){int b=0;double v=-99;for(int t=0;t<4;t++){double x=wert(i,t);if(x>v)v=x,b=t;}return b;}
  int best(int t){int b=-1;double v=-99;for(int i=0;i<n;i++)if(h[i].lp>0){double x=wert(i,t);if(x>v)v=x,b=i;}return b;}
  void tauschen(){if(itemTausch)return;It pool[40];int np=0;for(int i=0;i<n;i++)if(h[i].lp>0){int m=0;for(int z=0;z<h[i].ni;z++)if(h[i].it[z].tr)h[i].it[m++]=h[i].it[z];else pool[np++]=h[i].it[z];h[i].ni=m;}
    auto at=[&](const It&x){const Fx&f=T[BE][x.id].f;for(int t=0;t<4;t++)if(f.a[kA(t)])return t;return -1;};
    stable_sort(pool,pool+np,[&](const It&a,const It&b){auto r=[&](const It&x){return T[BE][x.id].f.a[K_car]?0:at(x)>=0?1:2;};return r(a)<r(b);});
    for(int q=0;q<np;q++){int t=at(pool[q]);const Fx&f=T[BE][pool[q].id].f;int b=-1;double v=-1e9;for(int i=0;i<n;i++)if(h[i].lp>0&&h[i].ni<kap(i)){double s;if(t>=0){double alt=-9,neu;for(int u=0;u<4;u++)alt=max(alt,h[i].a[u]+min(2.,hatI(i,kA(u))));neu=h[i].a[t]+min(2.,hatI(i,kA(t))+1);s=max(0.,neu-alt)*10+h[i].a[t]-h[i].ni*.1-(f.a[K_GEm]&&bestT(i)==GEs?9:0);}else s=-h[i].ni-h[i].mxB*.2;if(s>v)v=s,b=i;}
      if(b<0){continue;}h[b].it[h[b].ni++]=pool[q];}for(int i=0;i<n;i++)if(h[i].lp>0)h[i].lp=min(h[i].lp,max(1,MX(i)));}
  int zieh(int t){int m=NUM[t];if(uz[t]>=m){for(int i=1;i<=m;i++)U_[t][i]=false;uz[t]=0;}int x=1+bis(m);while(U_[t][x]||!T[t][x].da)x=x%m+1;U_[t][x]=true;uz[t]++;return x;}
  void beute(){int x=zieh(BE);if(T[BE][x].f.a[K_m10]&&m10leer)x=zieh(BE);if(T[BE][x].f.a[K_m10])m10leer=true;beN++;beW[x]=true;int b=-1,v=99;for(int i=0;i<n;i++)if(h[i].lp>0&&h[i].ni<kap(i)&&h[i].ni<v)v=h[i].ni,b=i;if(b<0)return;h[b].it[h[b].ni++]=It{x,false,false,false,false};int g=(int)T[BE][x].f.a[K_mx];if(g)h[b].lp+=g;tauschen();}
  void tischfluch(){if(fluch<2)fluch++;}
  int trankWert(int i){double w=2+E(K_hz)+hatI(i,K_hz1)-h[i].fh;if(!h[i].hDu&&frei(i,K_hD,'A'))w*=2;return max(0,(int)w);}
  void trank(int i){Held&x=h[i];if(x.hz||x.lp<=0||x.lp>=MX(i))return;x.hz=1;fr(i,2+E(K_hk));int w=trankWert(i);if(It*t=frei(i,K_hD,'A'))t->uA=true;x.fh=0;heileH(i,w);if(raum&&T[RA][raum].f.a[K_hz]&&raum>6&&!ja(PR.tisch))an(i,1);}
  void segen(double p,int gr){for(int i=0;i<n;i++)if(h[i].kl==4&&h[i].lp>0&&!h[i].fU){int b=-1,v=0;for(int j=0;j<n;j++)if(j!=i&&h[j].lp>0&&h[j].lp<=gr){int f=MX(j)-h[j].lp;if(f>=2&&f>v)v=f,b=j;}if(b>=0&&ja(p)){h[i].fU=true;fr(i,2);heileH(b,2);}}}
  void eier(double p){for(int i=0;i<n;i++){if(It*t=frei(i,K_eS,'S')){int b=-1,v=0;for(int j=0;j<n;j++)if(h[j].lp>0&&MX(j)-h[j].lp>v)v=MX(j)-h[j].lp,b=j;if(b>=0&&ja(p)){t->uS=true;heileH(b,1);}}
      if(It*t=frei(i,K_eO,'S'))if(h[i].lp<MX(i)&&ja(p)){t->uS=true;heileH(i,(int)F(*t).a[K_eO]);}
      if(It*t=frei(i,K_eA,'A')){int f=0;for(int j=0;j<n;j++)if(h[j].lp>0)f+=min(2,MX(j)-h[j].lp);if(f>=n+1&&ja(p)){t->uA=true;for(int j=0;j<n;j++)heileH(j,(int)F(*t).a[K_eA]);}}
      if(It*t=frei(i,K_e1,'X')){int b=-1,v=99;for(int j=0;j<n;j++)if(h[j].lp>0&&MX(j)-h[j].lp>=5&&h[j].lp<v)v=h[j].lp,b=j;if(b>=0&&h[b].lp<=4&&ja(p)){heileH(b,5);weg(i,t);}}}}
  void nachheilen(){segen(PR.faeh*PR.heilA/.8,99);eier(PR.heilA);for(int i=0;i<n;i++)if(h[i].lp>0&&MX(i)-h[i].lp>=2&&!h[i].hz&&ja(PR.heilA))trank(i);}
  int spukW(){return E(K_g2)>0?2:1;}
  /* Folgen eines Wurfs, die Orte, Gebiete, Gegner und Gegenstände auslösen. e: 0 Fehl 1 Haken 2 voll */
  void folgen(int i,int e,int r,int w,Geg*g){Held&x=h[i];bool pasch=r==w,kri=r==6&&w==6,pat=r==1&&w==1;
    an(i,S(K_as));int d=(int)S(K_aw);if(d)dmgRoh(i,d);
    double st=S(K_ps);if(pasch&&st>=2&&!pat)an(i,st);else{if(kri)an(wenig(i),3);else if(pat)an(i,3);else if(pasch)an(wenig(i),2);if(pasch)an(i,st);}
    for(int z=0;z<x.ni&&!x.keinIt;z++){const Fx&f=F(x.it[z]);if(f.a[K_ts]){float p=f.p[K_ts];an(i,ja((1-PR.tisch)*p)?1:0);}if(pat){if(f.a[K_zs])an(i,f.a[K_zs]);if(f.a[K_zA])alleA(1);}if(e==0&&f.a[K_fN]){an(nr(i),1);an((i+n-1)%n,1);}if(f.a[K_car]&&pat)an((i+n-1)%n,1);}
    if(pasch){for(int j=0;j<n;j++)if(hatI(j,K_tP)>0)an(j,1);alleA(S(K_pA));if(E(K_pk)>0)an(bis(n),S(K_pk));if(int q=(int)S(K_pD))for(int j=0;j<n;j++)dmgRoh(j,q,true);if(int q=(int)S(K_pw))dmgRoh(i,q);if(E(K_pf)>0)tischfluch();if(E(K_blP)>0&&!fundP){fundP=true;beute();}
      if(g){if(E(K_pi)>0&&x.ni){for(int z=x.ni-1;z>=0;z--)if(!x.it[z].tr){gest[ngest++]=x.it[z];weg(i,&x.it[z]);break;}}int q=(int)(S(K_pl)+S(K_pg));if(q&&g->lp>0){if(q>0)g->lp+=q;else verlust(*g,-q);}}}
    if(e==0){an(i,S(K_fs));alleA(S(K_fA));x.malus+=(int)S(K_fm);if(int q=(int)S(K_fw))dmgRoh(i,q);if(E(K_fi)>0)x.keinIt=true;x.fh+=(int)S(K_fh);if(int q=(int)S(K_fn))dmgRoh(nrL(i),q);}
    else if(e==1){an(i,S(K_hs));if(ja(E(K_hx)*(E(K_hx)<.5?tf:1)))x.sperre=true;}
    else{an(i,S(K_vs));if(E(K_vk)>0)an(wenig(i),1);if(int q=(int)S(K_vh))heileH(i,q);if(int q=(int)S(K_vw))dmgRoh(i,q);if(E(K_bl10)>0&&!fund){fund=true;beute();}}
    if(pat){if(int q=(int)S(K_zw))dmgRoh(i,q);if(int q=(int)S(K_zD))for(int j=0;j<n;j++)dmgRoh(j,q,true);an(i,S(K_zs));alleA(S(K_zA));for(int z=0;z<x.ni;z++)if(!x.it[z].tr&&F(x.it[z]).a[K_br]){weg(i,&x.it[z]);break;}}
    if(g){if(r+w==7&&g->lp>0)g->lp+=(int)S(K_s7);if(r+w==9&&E(K_n9)>0)for(int j=0;j<n;j++)if(j!=i)dmgRoh(j,1,true);}}
  It gest[16];int ngest=0;
  int probe(int i,int t){Held&x=h[i];x.proben++;int nb=0,b=0,m=0;auto bon=[&](int w){if(nb<2&&w){nb++;b+=w;}};
    if(!x.keinIt)for(int z=0;z<x.ni;z++){const Fx&f=F(x.it[z]);if(f.a[kA(t)]&&!f.a[K_br]&&ja(PR.item*f.p[kA(t)]))bon(1);if(t==GEs&&f.a[K_GEm])m++;}
    if(x.buff[t])bon(1);for(double o=posO(t);o>=.5;o--)bon(1);if(i==k&&E(K_k1)>0)bon(1);if(x.nPlus&&nb<2){bon(1);x.nPlus=x.nP2;x.nP2=0;}
    if(leb()<n&&nb<2&&ja(.7))bon(spukW());if(nb<2&&ja(PR.idee*.6))bon(1);if(nb<2&&ja(PR.mutA)){bon(1);fr(i,2+E(K_mk));}
    m+=x.malus+(int)negO(t,true)+(int)S(K_am)+dunkel;x.malus=0;int r=W(),w=W();auto wt=[&](){int s=r+w+x.a[t]+b-m;if(r==6&&w==6)return 2;if(r==1&&w==1)return 0;return s>=10?2:s>=7?1:0;};int e=wt();
    if(e==0&&x.kl==2&&!x.fU&&ja(PR.faeh*.6)){x.fU=true;fr(i,2);(r<w?r:w)=W();e=wt();}else if(e==0&&x.wdh){x.wdh=false;r=W();w=W();e=wt();}else if(e==0&&E(K_rS)>0&&!x.rS&&ja(PR.faeh)){x.rS=true;fr(i,2);(r<w?r:w)=W();e=wt();}
    else if(e==0)if(It*q=frei(i,K_rwA,'A'))if(ja(PR.faeh*.4)){q->uA=true;(r<w?r:w)=W();e=wt();}
    folgen(i,e,r,w,0);return e;}
  int lebK(){int i=k;for(int q=0;q<n&&h[i].lp<=0;q++)i=nr(i);return i;}
  /* ---- Kampf */
  void liste(Geg&g){setSz();if(g.typ==0){L[nL++]=&T[MO][g.id].f;L[nL++]=&T[MA][g.mk].f;}
    else if(g.typ==1){L[nL++]=&T[ABE][g.id].f;if(g.ph>0)L[nL++]=&T[ABP][g.id].f;}
    else{L[nL++]=&T[SM][g.mk].f;const Fx&a=T[EZ1][g.id].f;if(!g.c1&&!(g.ph>0&&a.a[K_nurE]))L[nL++]=&a;if(!g.c2)L[nL++]=&T[EZ2][g.id].f;if(g.ph>0&&!g.cP)L[nL++]=&T[EZP][g.id].f;}}
  int maxPh(Geg&g){return g.typ==2?(fmt?3:2):g.typ==1?(imKeller?0:1):0;}bool letzte(Geg&g){return g.ph>=maxPh(g);}
  int voll(Geg&g){double d=g.s+g.auf+g.dmz+dRz;double z=0;for(int q=0;q<nL;q++){const Fx*f=L[q];if(f->p[K_dm]>=1)d+=f->a[K_dm];if(rdz==1)z+=f->a[K_d1];else z+=f->a[K_d2];if(rdz>=3)z+=f->a[K_d3];if(rdz>=6)z+=f->a[K_d6];if(rdz>=5)z+=f->a[K_d5];if(f->a[K_da])z+=rdz%2?f->a[K_da]:-f->a[K_da];}if(g.prR==rdz)z-=E(K_pr);if(z<=-5)return 0;return max(1,(int)(d+z));}
  int abwehr(Geg&g){int a=g.abw+(int)E(K_av);if(E(K_a3)>0&&rdz%3==0)a=0;if(E(K_a6)>0&&rdz>=6)a--;if(E(K_a8)>0&&rdz>=8)a--;return max(0,a);}
  void phase(Geg&g){if(g.typ==0){if(!g.z0u&&E(K_z0)>0){g.z0u=true;g.lp=(int)E(K_z0);}return;}
    int mx=maxPh(g);if(g.ph>=mx||leb()==0)return;int ge=0;for(int i=0;i<n;i++)ge+=h[i].lp>=5;int mn=n/2;g.ph++;double f=g.typ==1?pB:pE;g.lp=(int)lround(f*ge)+(n>=5&&ge>0?2:0)+(g.typ==2?(int)pE0+(g.ph==mx?(int)pEl:0):0);g.lp=max(1,max(mn,g.lp));g.start=g.lp;g.abw++;if(ge==n)g.auf++;g.rdPh=0;g.prR=rdz;if(g.typ==2&&g.ph==mx)letzteR=true;alleA(E(K_pc));liste(g);}
  void verlust(Geg&g,int x){g.lp-=x;if(g.lp<=0)phase(g);}
  void treffer(Geg&g,int x){if(x<=0)return;if(g.kak>0){g.kak-=x;return;}if(E(K_rg)>0&&!g.rgU){g.rgU=true;x--;}if(E(K_pg1)>0&&g.pgPh!=g.ph+1){g.pgPh=g.ph+1;x--;}if(x<=0)return;if(g.n3){g.n3=false;x+=2;}if(E(K_x2)>0)x*=2;if(E(K_x3)>0){int y=0;while(x--)y+=++g.tref%3?1:2;x=y;}verlust(g,x);}
  void schaden(Geg&g,int i,int x){if(h[i].lp<=0||x<=0)return;if(E(K_fx)>0)i=nrL(i);
    if(x>=2)for(int j=0;j<n;j++)if(j!=i&&h[j].kl==0&&h[j].lp>0&&!h[j].fU){bool rettet=x>=h[i].lp&&h[j].lp>x,lohnt=h[j].s2&&h[j].lp>x+1,vert=h[j].lp-x>=4&&h[i].lp-x<=2;if((rettet||((lohnt||vert)&&!(PR.spar&&g.typ==2&&!letzte(g))))&&ja(PR.faeh)){h[j].fU=true;bool s2=h[j].s2;nehme(g,j,x);if(s2&&g.lp>0)treffer(g,1);return;}}
    nehme(g,i,x);}
  void nehme(Geg&g,int i,int x){Held&y=h[i];if(y.ruhe){y.ruhe=false;return;}
    if(It*t=frei(i,K_pF,'F'))if(ja(PR.faeh)){t->uF=true;x-=(int)F(*t).a[K_pF];}if(hatI(i,K_pt)>0&&x>1)x--;if(hatI(i,K_c4)>0)x=min(x,4);if(x<=0)return;
    if(It*t=frei(i,K_p1,'X'))if((x>=y.lp||(g.typ==2&&letzte(g)&&x>=4))&&ja(PR.faeh)){weg(i,t);return;}
    if(E(K_dl)>0){y.dly+=x;return;}dmgRoh(i,x);
    if(It*t=frei(i,K_rf,'F'))if(g.lp>0){t->uF=true;verlust(g,(int)F(*t).a[K_rf]);}
    if(y.lp<=0)for(int j=0;j<n;j++)if(h[j].kl==4&&h[j].s2&&h[j].wund&&h[j].lp>0&&ja(PR.faeh)){h[j].wund=false;fr(j,6);y.lp=MX(i)/2;break;}
    if(y.lp<=0)for(int j=0;j<n;j++)if(It*t=frei(j,K_rv,'X'))if((g.typ==2||ja(.4))&&ja(PR.faeh)){y.lp=3;weg(j,t);break;}}
  bool kampf(Geg&g,int&rd){rd=0;rdz=1;ohneB=false;ngest=0;tauschen();liste(g);const Ent&wq=T[g.typ==0?MO:g.typ==1?ABS:EZS][g.id];letzteR=false;bool fpU=false;g.dmz=0;
    for(int q=0;q<nL;q++)if(L[q]->a[K_dm]&&L[q]->p[K_dm]<1&&ja(L[q]->p[K_dm]*(L[q]->p[K_dm]<=.2?tf:1)))g.dmz+=L[q]->a[K_dm];
    for(int i=0;i<n;i++){h[i].sperre=false;h[i].keinIt=false;h[i].fh=0;h[i].dly=0;for(int z=0;z<h[i].ni;z++)h[i].it[z].uF=false;if(double q=hatI(i,K_eK))heileH(i,(int)q);}
    alleA(S(K_st));if(E(K_si)>0)for(int z=h[k].ni-1;z>=0;z--)if(!h[k].it[z].tr){gest[ngest++]=h[k].it[z];weg(k,&h[k].it[z]);break;}
    if(rudi&&g.typ<2)treffer(g,2);
    while(g.lp>0&&leb()>0){if(++rd>40)return false;rdz=rd;g.rdPh++;if(E(K_go)>0&&rd>E(K_go)){ohneB=true;break;}g.rgU=g.fLu=false;miss=0;dRz=S(K_dR);halbR=false;
      int ideen=0;for(int q=0;q<1+(E(K_i2)>0);q++)ideen+=ja(PR.idee);int spuk=n-leb();bool fre[8];for(int i=0;i<n;i++)fre[i]=true;
      for(int i=0;i<n;i++)an(i,S(K_ra));if(E(K_rk)>0)an(wenig(-1),S(K_rk));
      for(int i=0;i<n;i++)if(h[i].lp>0)if(int q=(int)S(K_rD))dmgRoh(i,q);
      if(int q=(int)S(K_r1)){int i=bis(n);for(int z=0;z<n&&h[i].lp<=0;z++)i=nr(i);dmgRoh(i,q);}
      if(int q=(int)S(K_rm)){int b=-1;for(int i=0;i<n;i++)if(h[i].lp>0&&(b<0||h[i].lp>h[b].lp))b=i;if(b>=0)dmgRoh(b,q);}
      g.lp+=(int)S(K_rl);if(g.lp<g.start)g.lp+=(int)S(K_rh);if(g.rdPh>=3)g.lp+=(int)S(K_r3);
      if(E(K_lz)>0&&letzte(g)&&g.ph>0&&g.rdPh>=3)for(int i=0;i<n;i++)dmgRoh(i,1,true);
      if(E(K_fg)>0&&leb()>1){int b=-1;for(int i=0;i<n;i++)if(h[i].lp>0&&(b<0||h[i].lp>h[b].lp))b=i;fre[b]=false;}
      for(int i=0;i<n;i++){if(h[i].sperre||h[i].aus)fre[i]=false;h[i].sperre=h[i].aus=false;}if(leb()==0)break;
      segen(PR.faeh,g.typ?6:5);eier(PR.faeh);bool krit=(g.typ==2&&letzte(g))||(g.typ==1&&letzte(g));
      if(!(PR.spar&&g.typ==2&&!letzte(g)))if(g.typ||leb()<n||ja(.5))for(int i=0;i<n;i++)if(h[i].kl==5&&h[i].lp>0&&!h[i].fU&&(!g.w||h[i].s2||g.typ)&&ja(PR.faeh)){h[i].fU=true;g.w=true;h[i].pruef=1;fr(i,2);if(h[i].s2){if(g.kak>0)g.kak=max(0,g.kak-2);else verlust(g,2);}break;}
      if(g.lp<=0)break;
      for(int i=0;i<n;i++){if(!g.w&&g.typ==2)if(It*t=frei(i,K_wS,'X')){g.w=true;weg(i,t);}if(krit&&(g.typ==2||ja(.3))&&g.kak<=0)if(It*t=frei(i,K_o3,'X'))if(ja(PR.faeh)&&g.lp<=5){int q=(int)F(*t).a[K_o3];weg(i,t);verlust(g,q);alleA(1);}
        if(krit&&g.typ==2&&!halbR)if(It*t=frei(i,K_fr1,'X'))if(ja(PR.faeh)){weg(i,t);halbR=true;}}
      if(g.lp<=0)break;
      if(E(K_frd)>0&&!fpU&&(PR.spar?(letzte(g)&&g.lp>=4):rd==1)&&leb()>=3){fpU=true;int b=best(CH),hf[2]={-1,-1};for(int i=0;i<n;i++)if(i!=b&&h[i].lp>0){if(hf[0]<0)hf[0]=i;else if(hf[1]<0||h[i].lp>h[hf[1]].lp)hf[1]=i;}int r=W(),w=W(),s=r+w+h[b].a[CH]+2;bool vo=(r==6&&w==6)||(s>=10&&r+w>2),fe=r+w==2||(s<=6&&r+w<12);if(vo)verlust(g,(int)E(K_frd));else if(fe){int d=voll(g);schaden(g,b,d);schaden(g,hf[0],d);schaden(g,hf[1],d);}else{treffer(g,1);if(g.lp>0)dmgRoh(b,1);}fre[b]=fre[hf[0]]=fre[hf[1]]=false;if(g.lp<=0)break;}
      bool erster=true;
      for(int q=0;q<n&&g.lp>0;q++){int i=(k+q)%n;Held&x=h[i];if(x.lp<=0||!fre[i])continue;int tw=trankWert(i),mxi=MX(i);
        if(!x.hz&&tw>0&&mxi-x.lp>=tw&&(x.lp<=6||mxi-x.lp>=3)&&!(PR.spar&&g.typ&&!letzte(g)&&g.lp<=4&&x.lp<5&&x.lp+tw>=5)&&ja(PR.heil))trank(i);
        int d0=voll(g);if(It*t=frei(i,K_o2,'X'))if((x.lp<=d0||g.lp<=3)&&(g.typ==2||ja(.4))&&letzte(g)&&g.kak<=0){int v=(int)F(*t).a[K_o2];weg(i,t);verlust(g,v);continue;}
        int art=0,t=bestT(i);bool kann=g.w&&!g.wU&&g.kak<=0&&wq.we;if(kann&&PR.spar&&g.typ==2){if(!letzte(g)){bool ohne=wq.wa<0||x.kl==wq.wk;if(PR.spar>=2||ohne)kann=false;}else if(g.lp<3)kann=false;}
        if(g.typ==0&&E(K_kos)>0&&!g.maske&&best(GR)==i&&g.lp>3){art=2;t=GR;}
        else if(kann&&wq.wa<0){int b=-1;double v=99;for(int j=0;j<n;j++)if(h[j].lp>wq.wl&&fre[j]){double s=wert(j,bestT(j));if(s<v)v=s,b=j;}if(b==i)art=3;}
        else if(kann&&x.kl==wq.wk)art=3;else if(kann&&wq.we=='p')art=4;else if(kann&&wq.wa>=0&&best(wq.wa)==i){art=1;t=wq.wa;}
        auto wirk=[&](){g.wU=true;if(wq.we=='h')verlust(g,g.lp-g.lp/2);else if(wq.we=='l')verlust(g,wq.wn);else if(wq.we=='t')treffer(g,wq.wn);else if(wq.we=='x')verlust(g,g.lp);else if(wq.we=='n')g.n3=true;};
        auto opfer=[&](){for(int q=1;q<=n;q++){int j=(i+q)%n;for(int z=h[j].ni-1;z>=0;z--)if(!h[j].it[z].tr){weg(j,&h[j].it[z]);return true;}}return false;};
        if(art==3){if(wq.wi&&!opfer()){art=0;g.wU=true;}else{if(wq.wc)fr(i,wq.wc);if(wq.wA)alleF(wq.wA);if(wq.wl)dmgRoh(i,wq.wl);if(ja(wq.wp))wirk();erster=false;continue;}}
        int nb=0,b=0;auto bon=[&](int w){if(nb<2&&w){nb++;b+=w;return true;}return false;};x.proben++;int m=0;
        if(x.pruef){bon(2);x.pruef=0;}if(!x.keinIt)for(int z=0;z<x.ni;z++){const Fx&f=F(x.it[z]);if(f.a[kA(t)]&&ja(PR.item*f.p[kA(t)]))bon(1);if(t==GEs&&f.a[K_GEm])m++;}
        if(x.buff[t])bon(1);for(double o=posO(t);o>=.5;o--)bon(1);if(i==k&&E(K_k1)>0&&ja(PR.tisch))bon(1);if(erster&&E(K_f1)>0)bon((int)E(K_f1));if(x.nPlus&&nb<2){bon(1);x.nPlus=x.nP2;x.nP2=0;}
        if(spuk>0&&nb<2&&ja(PR.faeh)){bon(spukW());spuk--;}
        if(nb<2)for(int j=0;j<n;j++)if(j!=i)if(It*u=frei(j,K_gS,'S'))if(ja(PR.faeh*.6)){u->uS=true;bon(1);break;}
        if(ideen>0&&nb<2){bon(1);ideen--;}if(nb<2&&ja(PR.mut[g.typ]*(E(K_mk)>0?.7:1))){bon(1);fr(i,2+E(K_mk));}
        int he=-1;if(nb<2&&ja(PR.hilf)&&E(K_nh)<=0){for(int z=1;z<n;z++){int j=(i+z)%n;if(h[j].lp>d0&&(he<0||h[j].lp>h[he].lp))he=j;}if(he>=0)bon(1);}
        int ab=abwehr(g);if(PR.slAbw>0&&ja(PR.slAbw))ab=0;m+=x.malus+(int)negO(t,true)+dunkel+ab+(int)S(K_am)+(rd==1?(int)S(K_am1):0);x.malus=0;b+=(int)S(K_ax);erster=false;
        int r=W(),w=W(),s;bool kri,pat,vo,fe,ha;bool sw=E(K_swp)>0;auto rechne=[&](){s=r+w+x.a[t]+b-m;kri=r==6&&w==6;pat=r==1&&w==1;if(sw)swap(kri,pat);vo=kri||(s>=10&&!pat);fe=pat||(s<=6&&!kri);ha=!vo&&!fe;};rechne();
        bool spA=PR.spar&&g.typ==2&&!letzte(g)&&x.lp>d0;bool knapp=x.lp<=d0||(g.typ==2&&letzte(g));
        if(fe&&!spA){int z=-1;if(x.kl==2&&!x.fU&&ja(PR.faeh))z=i;else for(int j=0;j<n;j++)if(j!=i&&h[j].kl==2&&h[j].s2&&!h[j].fU&&h[j].lp>0&&(g.typ==2||x.lp<=d0||(g.typ==1&&rd>1))&&ja(PR.faeh)){z=j;break;}
          if(z>=0){h[z].fU=true;fr(z,2);(r<w?r:w)=W();rechne();}else if(x.wdh){x.wdh=false;r=W();w=W();rechne();}else if(E(K_rS)>0&&!x.rS&&ja(PR.faeh)){x.rS=true;fr(i,2);(r<w?r:w)=W();rechne();}}
        if(fe&&knapp){if(It*u=frei(i,K_rwA,'A')){if(ja(PR.faeh)){u->uA=true;(r<w?r:w)=W();rechne();}}else if(It*u=frei(i,K_rwB,'X'))if(ja(PR.faeh)){weg(i,u);r=W();w=W();rechne();}}
        if(fe&&knapp&&ja(PR.faeh)){if(fla){fla=false;s=10;vo=true;fe=ha=kri=pat=false;}else for(int j=0;j<n;j++)if(It*u=frei(j,K_m10,'X')){weg(j,u);s=10;vo=true;fe=ha=kri=pat=false;break;}}
        if(ha&&knapp)if(It*u=frei(i,K_upA,'A'))if(ja(PR.faeh)){u->uA=true;vo=true;ha=false;}
        if(vo&&!kri&&E(K_v1)>0&&!g.v1u){g.v1u=true;vo=false;ha=true;}
        bool wahr=ja(1-E(K_no)*tf);int phV=g.ph;bool erl=false;bool sauber=E(K_scharf)>0&&i==k;
        if(art==1&&!fe&&(kri||s>=wq.ws)){if(wq.wi&&!opfer()){}else{erl=true;wirk();}}
        else if(art==2&&!fe){erl=true;g.maske=true;g.lp=max(1,g.lp-3);}
        if(!erl&&!fe&&wahr&&!(r==w&&!kri&&E(K_p0)>0)){int zu=0;if(It*u=frei(i,K_hK,'F'))if(ja(PR.faeh)){u->uF=true;zu=1;}treffer(g,(kri?3:vo?2:1)+(art==4&&!g.wU?1:0)+zu);}if(art==4&&!fe)g.wU=true;
        if(ha&&g.lp>0&&!sauber&&g.ph==phV&&E(K_h0)<=0){int v=1+(int)S(K_hd);if(It*u=frei(i,K_h0f,'F')){if(ja(PR.faeh)){u->uF=true;v=0;}}if(v>0)dmgRoh(i,v);}
        if(fe){miss++;int d=voll(g)+(int)S(K_fd)+(miss>=2?(int)E(K_f2):0);d=max(1,d);if(voll(g)==0)d=0;if(E(K_s6)>0&&r+w==6)d=0;if(E(K_paz)>0){if(!g.fried)d=0;else d++;if(ja(PR.schimpf))g.fried=true;}if(halbR)d/=2;
          if(!sauber&&d>0){schaden(g,i,d);if(he>=0)schaden(g,he,d);}
          if(g.lp>0){int q=(int)S(K_fl);if(q)g.lp+=q;if(E(K_fL)>0&&!g.fLu){g.fLu=true;g.lp+=(int)E(K_fL);}}}
        folgen(i,fe?0:ha?1:2,r,w,&g);
        if(letzteR){letzteR=false;alleF(2);for(int j=0;j<n;j++)if(h[j].lp<=0)h[j].lp=min(MX(j),3);}}
      for(int i=0;i<n;i++){if(h[i].dly>0&&g.lp>0)dmgRoh(i,(int)h[i].dly);h[i].dly=0;}
      antwort();}
    for(int z=0;z<ngest;z++)for(int i=0;i<n;i++)if(h[i].ni<kap(i)){h[i].it[h[i].ni++]=gest[z];break;}ngest=0;for(int i=0;i<n;i++)h[i].keinIt=false;
    bool ok=(g.lp<=0||ohneB)&&leb()>0;if(ok)for(int i=0;i<n;i++)if(double q=hatI(i,K_eW))heileH(i,(int)q);setSz();antwort();return ok;}
  void anstossen(){int g=n-leb();if(!g||leb()==0)return;for(int i=0;i<n;i++)fr(i,h[i].lp<=0?3:1);for(int i=0;i<n;i++)if(h[i].lp<=0)h[i].lp=max(1,MX(i)/2);}
  void szeneNeu(){for(int i=0;i<n;i++){Held&x=h[i];x.fU=x.verl=x.rS=false;x.hz=0;for(int z=0;z<x.ni;z++)x.it[z].uS=false;}fund=fundP=knU=false;}
  void keller(){keller_++;alleF(3);for(int i=0;i<n;i++)h[i].lp=MX(i);szeneNeu();}
  void folge(const string&s,int i){stringstream q(s);string t;while(getline(q,t,',')){int v=t.size()>1?atoi(t.c_str()+1):1;switch(t[0]){case'a':alleA(v);break;case's':an(i,v);break;case'd':dmgRoh(i,v);break;case'D':for(int j=0;j<n;j++)dmgRoh(j,v,true);break;case'h':heileH(i,v);break;case'H':for(int j=0;j<n;j++)heileH(j,v);break;case'P':for(int j=0;j<n;j++)h[j].nPlus=1;break;case'-':h[i].malus=1;break;case'B':beute();break;case'F':tischfluch();break;case'g':nPlusG+=v;break;case'R':rabatt=true;break;case'k':an(k,v);break;case'x':for(int j=0;j<n;j++)if(j!=i)an(j,v);break;case'v':an(wenig(i),v);break;case'u':if(ja(.7))fr(i,3);else h[i].aus=true;break;}}}
  void begegnung(const Ent&e){auto G=[&](const char*k){auto z=e.t.find(k);return z==e.t.end()?string():z->second;};
    if(e.t.count("rt")){folge(ja(PR.raetsel)?G("o10"):G("o6"),lebK());return;}string p=G("p");
    if(p=="0"){if(e.t.count("gr"))folge(ja(stod(G("gr")))?G("o10"):G("o6"),k);
      else if(e.t.count("ch")){double c=stod(G("ch"));for(int i=0;i<n;i++)if(h[i].lp>0){bool m=c>=1?(MX(i)-h[i].lp>=1||ja(.6)):ja(c);folge(m?G("oJ"):G("oN"),i);}}
      else{double c=stod(G("wz"));int bz=0;for(int i=0;i<n;i++)if(h[i].lp>0){if(!ja(c)){folge(G("oN"),i);continue;}char q[4]={'e',(char)('0'+W()),0,0};string o=G(q);if(o=="B"&&++bz>2)continue;folge(o,i);}}return;}
    auto erg=[&](int i,int t){int z=probe(i,t);folge(G(z==2?"o10":z?"o7":"o6"),i);};
    if(p[0]=='*'){int t=attr(p.substr(1));for(int i=0;i<n;i++)if(h[i].lp>0)erg(i,t);return;}
    if(p[0]=='k'){int t=attr(p.substr(2)),i=lebK();if(e.t.count("fal"))if(It*u=frei(i,K_fal,'A'))if(ja(PR.faeh)){u->uA=true;return;}erg(i,t);return;}
    size_t c=p.find('/');int t=attr(p.substr(0,c)),i=best(t);if(c!=string::npos){int t2=attr(p.substr(c+1)),i2=best(t2);if(wert(i2,t2)>wert(i,t))t=t2,i=i2;}erg(i,t);}
  void npc(int id){const Ent&e=T[NP][id];string ef=e.t.at("ef");int rb=(rabatt?2:0)+(int)E(K_rb);for(int i=0;i<n;i++)rb=max(rb,(rabatt?2:0)+(int)hatI(i,K_rb));auto zahl=[&](int p){p=max(0,p-rb);for(int z=0;z<p;z++)fr(wenig(-1),1);rabatt=false;};int pr=e.t.count("pr")?atoi(e.t.at("pr").c_str()):0;bool kf=ja(PR.kauf);
    if(ef=="H3"){for(int i=0;i<n;i++)if(h[i].lp>0&&MX(i)-h[i].lp>=2&&ja(PR.kauf+.2)){fr(i,2);heileH(i,3);}return;}
    if(ef=="P2"){for(int i=0;i<n;i++)if(h[i].lp>0&&kf){fr(i,2);h[i].nPlus=1;h[i].nP2=1;}return;}
    if(ef=="geist"){int b=-1,f=3;for(int i=0;i<n;i++)if(h[i].lp>0&&MX(i)-h[i].lp>f)f=MX(i)-h[i].lp,b=i;if(b>=0){zahl(4);h[b].lp=MX(b);}else if(kf){zahl(4);eW=true;}return;}
    if(ef=="rudi"){if(ja(PR.kauf+.2)){rudi=true;if(ja(.4))zahl(4);}return;}if(!kf||ef=="karte")return;
    if(ef=="fluch"){if(!fluch){int b=-1,f=2;for(int i=0;i<n;i++)if(h[i].lp>0&&MX(i)-h[i].lp>f)f=MX(i)-h[i].lp,b=i;if(b<0)return;zahl(pr);heileH(b,3);}else{zahl(pr);fluch=0;}return;}
    int a=attr(ef);if(a>=0){int b=best(a);if(h[b].a[a]>=1){zahl(pr);h[b].buff[a]=1;}return;}zahl(pr);
    if(ef=="B"||ef=="2B")beute();else if(ef=="orakel"){if(ja(.6))bW=true;else eW=true;}else if(ef=="tausch"){for(int i=0;i<n;i++)for(int z=0;z<h[i].ni;z++)if(!h[i].it[z].tr&&T[BE][h[i].it[z].id].f.a[K_CHp]&&h[i].a[CH]<1){weg(i,&h[i].it[z]);beute();return;}}
    else if(ef=="ruhe"){int b=0;for(int i=0;i<n;i++)if(MX(i)<MX(b))b=i;h[b].ruhe=true;}else if(ef=="rad"){int w=W();if(w>=5)beute();else if(w>=3){int b=0;for(int i=0;i<n;i++)if(h[i].lp>0&&MX(i)-h[i].lp>MX(b)-h[b].lp)b=i;heileH(b,3);}}else if(ef=="ins")ins=1;else if(ef=="g4")nPlusG-=4;}
  void szeneStart(){for(int z=0;z<nL;z++){const Fx*f=L[z];if(f->a[K_ba])for(int i=0;i<n;i++)an(i,wkf(f,K_ba));if(f->a[K_bh])for(int i=0;i<n;i++)heileH(i,(int)wkf(f,K_bh));if(f->a[K_bk])an(ja(.5)?k:wenig(-1),wkf(f,K_bk));if(f->a[K_b1])h[k].nPlus=1;if(f->a[K_b2]){h[k].nPlus=1;h[nr(k)].nPlus=1;}
      if(f->a[K_bV])for(int i=0;i<n;i++)if(ja(.8)){fr(i,1);h[i].nPlus=1;}if(f->a[K_bp])if(probe(lebK(),GR)==0)alleA(1);if(f->a[K_los]){int w=W();if(w==6)for(int i=0;i<n;i++)heileH(i,2);else if(w<3)alleA(1);}
      if(f->a[K_kof]){int w=W();if(w==1)dmgRoh(lebK(),1);else if(w==6)beute();}if(f->a[K_kn]&&ja(.8)){if(W()%2)alleA(2);else for(int i=0;i<n;i++)heileH(i,1);}}}
  void szene(bool letzteS){k=nr(k);szeneNeu();anstossen();if(dunkelN){dunkel=true;dunkelN=false;}raum=RFIX?RFIX:zieh(RA);setSz();int s=W()+W();if(letzteS&&!kampfda)s=7;double s0=sch();int l0=0;for(int i=0;i<n;i++)l0+=h[i].lp;int rr=raum;
    szeneStart();if(leb()==0){antwort();keller();raum=0;setSz();dunkel=false;return;}
    double t0=sch();for(int i=0;i<n;i++)t0+=h[i].pend/n;int l1=0;for(int i=0;i<n;i++)l1+=h[i].lp;int tt=-1,id=0;
    if(s==2){int x=W();if(x==1){for(int i=0;i<n;i++)dmgRoh(i,2,true);tischfluch();}else if(x==2){alleA(2);Held*q=h;It a[8][8];int na[8];for(int i=0;i<n;i++){na[i]=0;int m=0;for(int z=0;z<q[i].ni;z++)if(q[i].it[z].tr)q[i].it[m++]=q[i].it[z];else a[i][na[i]++]=q[i].it[z];q[i].ni=m;}for(int i=0;i<n;i++)for(int z=0;z<na[i];z++)if(q[nr(i)].ni<6)q[nr(i)].it[q[nr(i)].ni++]=a[i][z];itemTausch=true;for(int i=0;i<n;i++)if(h[i].lp>0)h[i].lp=min(h[i].lp,MX(i));}
      else if(x==3){for(int i=0;i<n;i++)if(h[i].lp>0){int b=0;for(int t=1;t<4;t++)if(h[i].a[t]<h[i].a[b])b=t;if(probe(i,b)==0){dmgRoh(i,1);an(i,2);}}}else if(x==4){alleA(1);dunkelN=true;}else if(x==6){for(int i=0;i<n;i++)dmgRoh(i,1,true);alleA(2);erzP+=2;}}
    else if(s<=4){tt=FR;id=zieh(FR);begegnung(T[FR][id]);}else if(s<=6){tt=ER;id=zieh(ER);begegnung(T[ER][id]);}
    else if(s<=8){kampfda=true;moN++;id=MOFIX?MOFIX:zieh(MO);int mk=MAFIX?MAFIX:zieh(MA);Geg g;memset(&g,0,sizeof g);g.typ=0;g.id=id;g.mk=mk;g.lp=max(1,T[MO][id].lp+dM+2*n+nPlusG+(T[MA][mk].f.a[K_kos]?3:0)+(int)T[MA][mk].f.a[K_sl]);nPlusG=0;g.start=g.lp;g.s=T[MO][id].s+(akt>0);g.abw=akt==2?3:2;g.w=ja(PR.wM);gKae++;
      int v=0,gf=gefAkt;for(int i=0;i<n;i++)v+=h[i].lp;double a0=sch();int rd;Geg g0=g;bool ok=kampf(g,rd);int v2=0;for(int i=0;i<n;i++)v2+=h[i].lp;double lv=(double)(v-v2)/n,sv=sch()-a0;for(int q=0;q<2;q++){St&z=q?sE[MA][mk]:sE[MO][id];z.n++;z.a+=lv;z.b+=rd;z.c+=sv;z.v+=gefAkt>gf;}
      int z=0;bool oB=ohneB;while(!ok&&z++<8){keller();imKeller=true;g=g0;ok=kampf(g,rd);oB=ohneB;}imKeller=false;if(!oB){beute();if(T[MA][mk].f.a[K_bl])beute();for(int i=0;i<n;i++)if(h[i].kl==1&&h[i].s2&&h[i].lp>0)beute();}}
    else if(s<=10){tt=NP;id=zieh(NP);npc(id);}else if(s==11)beute();
    else{int x=W();if(x==1){for(int i=0;i<n;i++)heileH(i,3);alleA(3);}else if(x==2){beute();beute();}else if(x==3){zirkus=true;for(int i=0;i<n;i++)heileH(i,2);}else if(x==4)bossP-=3;else if(x==5){int b=bis(n);for(int q=0;q<n;q++){int j=(b+q)%n;if(!h[j].s2){h[j].s2=true;if(h[j].kl==4)h[j].wund=true;break;}}}else for(int i=0;i<n;i++)h[i].wdh=true;}
    antwort();if(tt>=0){int l2=0;for(int i=0;i<n;i++)l2+=h[i].lp;St&z=sE[tt][id];z.n++;z.c+=sch()-t0;z.a+=(double)(l1-l2)/n;}
    if(leb()==0)keller();nachheilen();for(int f=0;f<fluch;f++)for(int i=0;i<n;i++)if(ja(.33))an(i,1);antwort();{int l2=0;for(int i=0;i<n;i++)l2+=h[i].lp;St&z=sE[RA][rr];z.n++;z.c+=sch()-s0;z.a+=(double)(l0-l2)/n;}dunkel=false;raum=0;setSz();}
  void aufstieg(){for(int i=0;i<n;i++){Held&x=h[i];int b=0;for(int t=1;t<4;t++)if(x.a[t]>x.a[b])b=t;int w;if(ja(PR.klugAuf))w=x.a[b]<3?1:!x.s2&&x.kl!=3&&x.kl!=1?2:0;else{w=bis(3);if(w==1&&x.a[b]>=3)w=0;if(w==2&&x.s2)w=0;}if(w==1)x.a[b]++;else if(w==2){x.s2=true;if(x.kl==4)x.wund=true;}else x.mxB+=2;x.lp=MX(i);}}
  void rast(){int g=n-leb();if(g)for(int i=0;i<n;i++)fr(i,h[i].lp<=0?3:1);alleF(2);if(fluch)fluch--;itemTausch=false;ins=0;double so=akt==0?soll1:soll2,m=sch();if(fmt)durst=m<so-10?1:m>so+10?-1:0;for(int i=0;i<n;i++){h[i].malus=0;memset(h[i].buff,0,sizeof h[i].buff);}aufstieg();if(!fmt){aufstieg();for(int z=0;z<n;z++)beute();}for(int i=0;i<n;i++)h[i].lp=MX(i);}
  void aktNeu(){for(int i=0;i<n;i++){h[i].zech=h[i].hDu=h[i].wdh=false;for(int z=0;z<h[i].ni;z++)h[i].it[z].uA=false;}}
  void lauf(int f,int N){memset((void*)this,0,sizeof *this);n=N;fmt=f;for(int i=0;i<n;i++){Held&x=h[i];x.kl=bis(6);for(int t=0;t<4;t++)x.a[t]=KA[x.kl][t];x.mxB=x.lp=KA[x.kl][4];}
    erz=EFIX?EFIX:1+bis(NUM[EZ1]);emk=MFIX?MFIX:1+bis(NUM[SM]);for(int i=0;i<n;i++){if(!i&&BX>0){int x=BX;U_[BE][x]=true;uz[BE]++;beW[x]=true;if(T[BE][x].f.a[K_m10])m10leer=true;h[0].it[h[0].ni++]=It{x,false,false,false,false};tauschen();}else if(!i&&BX<0)continue;else beute();}for(int i=0;i<n;i++)h[i].lp=MX(i);alleF(2);antw=3;fla=FLA;int akte=fmt?3:1,sz=fmt?fmt:2;
    for(akt=0;akt<akte;akt++){gebiet=GFIX?GFIX:zieh(GE);raum=0;setSz();rudi=false;bossP=0;bW=false;zirkus=false;kampfda=false;gefAkt=0;dunkelN=false;antw++;aktNeu();double a0=sch();
      for(int s=0;s<sz;s++){if(zirkus){zirkus=false;continue;}szene(s==sz-1);}
      k=nr(k);szeneNeu();anstossen();raum=0;dunkel=dunkelN=false;setSz();szeneStart();if(leb()==0)keller();
      int id=BFIX?BFIX:zieh(ABE);Geg g;int gz=nPlusG;nPlusG=0;if(!bW)bW=ja(PR.wB);auto mach=[&](){memset(&g,0,sizeof g);g.typ=1;g.id=id;g.lp=max(1,T[ABE][id].lp+dB+2*n+bossP+gz);g.start=g.lp;g.s=T[ABE][id].s+(akt>0);g.abw=akt==2?3:2;g.w=bW;};mach();
      int v=0,gf=gefAkt;for(int i=0;i<n;i++)v+=h[i].lp;double b0=sch();int rd;bool ok=kampf(g,rd);int v2=0;for(int i=0;i<n;i++)v2+=h[i].lp;{St&z=sE[ABE][id];z.n++;z.a+=(double)(v-v2)/n;z.b+=rd;z.c+=sch()-b0;z.v+=gefAkt>gf;}
      int z=0;while(!ok&&z++<8){keller();imKeller=true;mach();ok=kampf(g,rd);}imKeller=false;for(int i=0;i<n;i++)if(h[i].kl==1&&h[i].s2&&h[i].lp>0)beute();
      alleF(2);gFall[akt]+=gefAkt>0;{const Fx&t=T[ABT][id].f;int ta=-1;for(int q=0;q<4;q++)if(t.a[kA(q)])ta=q;int b=-1;double w=-99;for(int i=0;i<n;i++)if(h[i].lp>0){double s;if(ta>=0){double alt=wert(i,bestT(i)),neu=h[i].a[ta]+min(2.,fest(i,ta)+1);s=max(0.,neu-alt)*10+h[i].a[ta];}else s=-h[i].mxB;if(s>w)w=s,b=i;}if(b<0)b=0;
        if(h[b].ni>=kap(b))for(int z=h[b].ni-1;z>=0;z--)if(!h[b].it[z].tr){weg(b,&h[b].it[z]);break;}h[b].it[h[b].ni++]=It{id,true,false,false,false};int m=(int)t.a[K_mx];if(m&&h[b].lp>0)h[b].lp+=m;troph++;}
      nachheilen();for(int f=0;f<fluch;f++)for(int i=0;i<n;i++)if(ja(.33))an(i,1);antwort();{St&z=sE[GE][gebiet];z.n++;z.c+=sch()-a0;z.v+=gefAkt>0;}if(akt<akte-1||!fmt)rast();}
    akt=9;k=nr(k);szeneNeu();anstossen();gebiet=raum=0;setSz();fluch=0;aktNeu();for(int i=0;i<n;i++)h[i].malus=0,h[i].aus=false;
    Geg g;memset(&g,0,sizeof g);g.typ=2;g.id=erz;g.mk=emk;g.lp=T[EZ1][erz].lp+dE+2*n+erzP;g.s=T[EZ1][erz].s+ES;g.abw=(fmt?2:3)+EA;g.w=eW||ja(PR.wE);g.kak=(int)T[SM][emk].f.a[K_kak];int bz=troph;if(bz>=3){g.lp-=B3*(bz-2);bz=2;}for(int q=0;q<bz;q++){int x=WX?(q==0?WX%10:WX/10):WAHL[erz][q];if(x==1)g.c1=true;else if(x==2)g.c2=true;else if(x==3)g.cP=true;}if(g.lp<1)g.lp=1;g.start=g.lp;
    bool vf=gefVor;gefAkt=0;bool hatB[64];memcpy(hatB,beW,sizeof hatB);int rd;double b0=sch();bool ok=kampf(g,rd);gN++;gV+=!ok;gGef+=gefAkt>0;gKFv+=!vf;gKF+=!vf&&!gefAkt;gRd+=rd;gKel+=keller_>0;gAnt+=antw+1;{St&z=sE[EZ1][erz];z.n++;z.v+=!ok;z.b+=rd;z.c+=sch()-b0;St&y=sE[SM][emk];y.n++;y.v+=!ok;y.b+=rd;y.c+=sch()-b0;sEM[erz][emk].n++;sEM[erz][emk].v+=!ok;}
    for(int i=1;i<=NUM[BE];i++){St&z=hatB[i]?sBL[i]:sBLn[i];z.n++;z.v+=!ok;}hM[min(15,moN)]++;hB[min(23,beN)]++;gSch+=sch();for(int i=0;i<n;i++){gFr+=h[i].fr/n;gIt+=h[i].ni;}}
};
int main(int c,char**v){int F=atoi(v[1]),N=atoi(v[2]);long A=atol(v[3]);map<string,double*>D;map<string,int*>I;int mx=0,det=0,kurz=0,seed=0;
  for(int k:{K_as,K_am,K_am1,K_ra,K_rk,K_vs,K_hs,K_fs,K_ba,K_dR,K_r1,K_rD})KOMP[k]=true;
  D["mut0"]=&PR.mut[0];D["mut1"]=&PR.mut[1];D["mut2"]=&PR.mut[2];D["mutA"]=&PR.mutA;D["idee"]=&PR.idee;D["hilf"]=&PR.hilf;D["faeh"]=&PR.faeh;D["heilp"]=&PR.heil;D["heilA"]=&PR.heilA;D["item"]=&PR.item;D["wM"]=&PR.wM;D["wB"]=&PR.wB;D["wE"]=&PR.wE;D["raetsel"]=&PR.raetsel;D["tisch"]=&PR.tisch;D["klugAuf"]=&PR.klugAuf;D["kauf"]=&PR.kauf;D["schimpf"]=&PR.schimpf;D["slAbw"]=&PR.slAbw;I["spar"]=&PR.spar;D["pE"]=&pE;D["pB"]=&pB;I["max"]=&mx;I["det"]=&det;I["kurz"]=&kurz;I["seed"]=&seed;I["erz"]=&EFIX;I["mk"]=&MFIX;I["boss"]=&BFIX;I["mo"]=&MOFIX;I["ma"]=&MAFIX;I["ge"]=&GFIX;I["ra"]=&RFIX;I["wx"]=&WX;I["dE"]=&dE;I["dB"]=&dB;I["dM"]=&dM;I["cap"]=&cap;I["soll1"]=&soll1;I["soll2"]=&soll2;static int wahl;I["wahl"]=&wahl;I["bx"]=&BX;I["fla"]=&FLA;I["b3"]=&B3;I["es"]=&ES;I["ea"]=&EA;D["pE0"]=&pE0;D["pEl"]=&pEl;
  for(int i=4;i<c;i++){char*e=strchr(v[i],'=');if(!e)continue;string K(v[i],e-v[i]);if(K=="alt")ALT=e+1;else if(D.count(K))*D[K]=atof(e+1);else if(I.count(K))*I[K]=atoi(e+1);else{fprintf(stderr,"unbekannt: %s\n",K.c_str());return 1;}}
  if(seed){S0^=(uint64_t)seed*0x9E3779B97F4A7C15ULL;for(int z=0;z<20;z++)nx();}tf=(1-PR.tisch)/.1;lade("mech.tsv",mx);static Abend a;for(long i=0;i<A;i++)a.lauf(F,N);double z=100/gN;
  if(kurz==2){printf("%.1f %.1f %.1f %.1f %.1f",gV*z,gFall[0]*z,gFall[1]*z,gFall[2]*z,gKel*z);return 0;}if(kurz){printf("%.1f ",gV*z);return 0;}
  printf("%d Sp F%d | Finale verloren %4.1f%% mit Gefallenem %2.0f%% | Runden %.1f | Akt mit Fall %2.0f/%2.0f/%2.0f%% | kein Fall vor Finale %2.0f%%, ganzer Abend %2.0f%% | Keller %2.0f%% | Schlucke %3.0f (frei %.0f) | Kaempfe %.1f Items %.1f Antw %.0f\n",N,F,gV*z,gGef*z,gRd/gN,gFall[0]*z,gFall[1]*z,gFall[2]*z,gKFv*z,gKF*z,gKel*z,gSch/gN,gFr/gN,gKae/gN,gIt/gN,gAnt/gN);
  if(det&1){printf("EZ verloren%% Runden Schlucke:");for(int i=1;i<=NUM[EZ1];i++){St&q=sE[EZ1][i];printf(" | %d: %.1f %.1f %.0f",i,100*q.v/q.n,q.b/q.n,q.c/q.n);}printf("\nSM:");for(int i=1;i<=NUM[SM];i++){St&q=sE[SM][i];printf(" | %d: %.1f %.1f %.0f",i,100*q.v/q.n,q.b/q.n,q.c/q.n);}printf("\nAB Fall%% LP-Verlust Runden Schlucke:");for(int i=1;i<=NUM[ABE];i++){St&q=sE[ABE][i];if(q.n)printf(" | %d: %.0f %.1f %.1f %.1f",i,100*q.v/q.n,q.a/q.n,q.b/q.n,q.c/q.n);}printf("\n");}
  if(det&2)for(int t:{MO,MA}){printf("%s Fall%% LP-Verlust Runden Schlucke:",TN[t]);for(int i=1;i<=NUM[t];i++){St&q=sE[t][i];if(q.n)printf(" | %d: %.0f %.1f %.1f %.1f",i,100*q.v/q.n,q.a/q.n,q.b/q.n,q.c/q.n);}printf("\n");}
  if(det&4)for(int t:{RA,GE,ER,FR,NP}){printf("%s LP-Verlust Schlucke:",TN[t]);for(int i=1;i<=NUM[t];i++){St&q=sE[t][i];if(q.n)printf(" | %d: %.1f %.1f",i,q.a/q.n,q.c/q.n);}printf("\n");}
  if(det&8){printf("BE Wirkung (verloren mit minus ohne):");for(int i=1;i<=NUM[BE];i++)if(sBL[i].n>50)printf(" | %d: %+.1f",i,100*(sBL[i].v/sBL[i].n-sBLn[i].v/sBLn[i].n));printf("\n");}
  if(det&16){double q=0;printf("Monster je Abend:");for(int i=0;i<16;i++){q+=hM[i];printf(" %d:%.1f%%",i,100*q/gN);}q=0;printf("\nBeute je Abend:");for(int i=0;i<24;i++){q+=hB[i];printf(" %d:%.1f%%",i,100*q/gN);}printf("\n");}
  return 0;}
