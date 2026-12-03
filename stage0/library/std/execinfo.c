#include <cyc_include.h>

# 330 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/signal.h"
 extern int kill(int,int);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 231
extern void perror(const char*);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 241
extern int putchar(int);
# 277
extern int Cyc_sprintf(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr);
# 155 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdlib.h"
extern void exit(int);
# 110 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/sys/wait.h"
extern int waitpid(int,int*,int);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};
# 648 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/unistd.h"
extern int close(int);
# 657
extern int dup2(int,int);
# 675
extern int execvp(const char*,const char**);
# 685
extern int fork (void);
# 724
extern int getpid (void);
# 753
extern int pipe(int*);
# 761
extern long Cyc_read(int,struct _fat_ptr,unsigned long);
# 814
extern long Cyc_write(int,struct _fat_ptr,unsigned long);
# 33 "cyclone/library/std/execinfo.cyc"
extern int backtrace(int*,int);
# 39
int Cyc_Execinfo_backtrace(struct _fat_ptr array,int size){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct Cyc_Core_Failure_exn_struct*_T4;void*_T5;struct _fat_ptr _T6;unsigned char*_T7;int*_T8;int _T9;int _TA;_T0= size;_T1= (unsigned)_T0;_T2= array;_T3= 
# 41
_get_fat_size(_T2,sizeof(int));if(_T1 <= _T3)goto _TL0;{struct Cyc_Core_Failure_exn_struct*_TB=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_TB->tag= Cyc_Core_Failure;
({__typeof__(_tag_fat("backtrace: size > numelts(array)",sizeof(char),33U))_TC=_tag_fat("backtrace: size > numelts(array)",sizeof(char),33U);_TB->f1= _TC;});_T4= (struct Cyc_Core_Failure_exn_struct*)_TB;}_T5= (void*)_T4;_rethrow(_T5);goto _TL1;_TL0: _TL1: _T6= array;_T7= _untag_fat_ptr_check_bound(_T6,sizeof(int),1U);_T8= (int*)_T7;_T9= size;_TA= 
backtrace(_T8,_T9);return _TA;
# 47
return 0;}
# 53
int Cyc_Execinfo_bt (void){int*_T0;unsigned _T1;int*_T2;int*_T3;int*_T4;int*_T5;int _T6;int _T7;int _T8;int*_T9;int _TA;int _TB;int*_TC;int _TD;int*_TE;int _TF;int _T10;int*_T11;int _T12;const char**_T13;const char**_T14;const char**_T15;const char**_T16;const char**_T17;const char**_T18;struct _fat_ptr _T19;struct Cyc_Int_pa_PrintArg_struct _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;unsigned char*_T1D;const char**_T1E;int _T1F;int _T20;int*_T21;int _T22;int*_T23;int _T24;int*_T25;int _T26;int*_T27;int _T28;int*_T29;int _T2A;int*_T2B;int _T2C;int*_T2D;int*_T2E;int*_T2F;struct _fat_ptr _T30;int _T31;int _T32;struct Cyc_Int_pa_PrintArg_struct _T33;int*_T34;int _T35;char*_T36;int*_T37;int _T38;char*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;int _T3D;char*_T3E;struct _fat_ptr _T3F;int _T40;unsigned long _T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct _fat_ptr _T45;int _T46;char*_T47;struct _fat_ptr _T48;long _T49;char _T4A;int _T4B;char _T4C;int _T4D;char _T4E;int _T4F;intptr_t _T50;intptr_t _T51;int _T52;struct Cyc_Int_pa_PrintArg_struct _T53;int*_T54;int _T55;char*_T56;int*_T57;int _T58;char*_T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct Cyc_String_pa_PrintArg_struct _T5D;char*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;int _T61;int _T62;int _T63;struct _fat_ptr _T64;struct _fat_ptr _T65;int _T66;char*_T67;struct _fat_ptr _T68;long _T69;char _T6A;int _T6B;char _T6C;int _T6D;intptr_t _T6E;
int bt[20U];{unsigned _T6F=20U;unsigned i;i= 0;_TL5: if(i < _T6F)goto _TL3;else{goto _TL4;}_TL3: _T0= bt;_T1= i;_T0[_T1]= 0;i= i + 1;goto _TL5;_TL4:;}{
int pid;int self_pid;
# 57
int tochild[2U];_T2= tochild;_T2[0]= 0;_T3= tochild;_T3[1]= 0;{
int fromchild[2U];_T4= fromchild;_T4[0]= 0;_T5= fromchild;_T5[1]= 0;_T6= 
# 60
pipe(tochild);if(_T6)goto _TL8;else{goto _TL9;}_TL9: _T7= pipe(fromchild);if(_T7)goto _TL8;else{goto _TL6;}
_TL8: return 1;_TL6:
# 63
 self_pid= getpid();
# 65
pid= fork();_T8= pid;if(_T8!=0)goto _TLA;_T9= tochild;_TA= _T9[0];_TB= 
# 67
dup2(_TA,0);if(_TB >= 0)goto _TLC;
perror("dup failed in backtrace");
exit(1);goto _TLD;_TLC: _TLD: _TC= tochild;_TD= _TC[1];
# 71
close(_TD);_TE= fromchild;_TF= _TE[1];_T10= 
dup2(_TF,1);if(_T10 >= 0)goto _TLE;
perror("dup failed in backtrace");
exit(1);goto _TLF;_TLE: _TLF: _T11= fromchild;_T12= _T11[0];
# 76
close(_T12);{
# 78
const char*args[7U];_T13= args;
_T13[0]= "addr2line";_T14= args;
_T14[1]= "--demangle";_T15= args;
_T15[2]= "--basenames";_T16= args;
_T16[3]= "--functions";_T17= args;
_T17[4]= "--exe";_T18= args;{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;
_T6F.f1= self_pid;_T1A= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T1A;void*_T70[1];_T70[0]= & _T6F;_T1B= _tag_fat("/proc/%d/exe",sizeof(char),13U);_T1C= _tag_fat(_T70,sizeof(void*),1);_T19= Cyc_aprintf(_T1B,_T1C);}_T1D= _untag_fat_ptr_check_bound(_T19,sizeof(char),1U);_T18[5]= (const char*)_T1D;_T1E= args;
_T1E[6]= 0;_T1F= 
# 87
execvp("addr2line",args);_T20= - 1;if(_T1F!=_T20)goto _TL10;
perror("execlp failed during backtrace");goto _TL11;_TL10: _TL11:
 exit(1);}goto _TLB;
_TLA: if(pid >= 0)goto _TL12;_T21= tochild;_T22= _T21[0];
# 92
close(_T22);_T23= tochild;_T24= _T23[1];
close(_T24);_T25= fromchild;_T26= _T25[0];
close(_T26);_T27= fromchild;_T28= _T27[1];
close(_T28);
return 1;_TL12: _TLB: _T29= tochild;_T2A= _T29[0];
# 100
close(_T2A);_T2B= fromchild;_T2C= _T2B[1];
close(_T2C);_T2D= fromchild;{
int infd=_T2D[0];_T2E= tochild;{
int outfd=_T2E[1];_T2F= bt;_T30= 
# 106
_tag_fat(_T2F,sizeof(int),20U);_T31= (int)20U;{int n=Cyc_Execinfo_backtrace(_T30,_T31);{
# 108
int c=0;_TL17: if(c < n)goto _TL15;else{goto _TL16;}
_TL15:{char buf[100U];{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;_T34= bt;_T35= c;_T36= _check_known_subscript_notnull(_T34,20U,sizeof(int),_T35);_T37= (int*)_T36;_T38= *_T37;
_T6F.f1= (unsigned)_T38;_T33= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T33;void*_T70[1];_T70[0]= & _T6F;_T39= buf;_T3A= _tag_fat(_T39,sizeof(char),100U);_T3B= _tag_fat("%#x\n",sizeof(char),5U);_T3C= _tag_fat(_T70,sizeof(void*),1);_T32= Cyc_sprintf(_T3A,_T3B,_T3C);}{int len=_T32;_T3D= outfd;_T3E= buf;_T3F= 
_tag_fat(_T3E,sizeof(char),100U);_T40= len;_T41= (unsigned long)_T40;Cyc_write(_T3D,_T3F,_T41);}}
# 108
c= c + 1;goto _TL17;_TL16:;}_T42= 
# 118
_tag_fat("Backtrace:\n  Function          Location\n  ----------------  --------------------------------\n",sizeof(char),94U);_T43= _tag_fat(0U,sizeof(void*),0);
# 115
Cyc_printf(_T42,_T43);{
# 119
int c=0;_TL1B: if(c < n)goto _TL19;else{goto _TL1A;}
_TL19:{intptr_t unknown=(intptr_t)1;
char d;
int ret;int pos=0;_T44= 
# 124
_tag_fat("  ",sizeof(char),3U);_T45= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T44,_T45);
# 126
_TL1C: _T46= infd;_T47= & d;_T48= _tag_fat(_T47,sizeof(char),1U);_T49= Cyc_read(_T46,_T48,1UL);ret= (int)_T49;_T4A= d;_T4B= (int)_T4A;
if(_T4B!=10)goto _TL1E;goto _TL1D;_TL1E: _T4C= d;_T4D= (int)_T4C;
# 129
if(_T4D==63)goto _TL20;
unknown= (intptr_t)0;goto _TL21;_TL20: _TL21:
 pos= pos + 1;_T4E= d;_T4F= (int)_T4E;
putchar(_T4F);_T50= (intptr_t)1;
# 125
if(_T50)goto _TL1C;else{goto _TL1D;}_TL1D: _T51= unknown;
# 135
if(!_T51)goto _TL22;{
char buf[100U];{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;_T54= bt;_T55= c;_T56= _check_known_subscript_notnull(_T54,20U,sizeof(int),_T55);_T57= (int*)_T56;_T58= *_T57;
_T6F.f1= (unsigned)_T58;_T53= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T53;void*_T70[1];_T70[0]= & _T6F;_T59= buf;_T5A= _tag_fat(_T59,sizeof(char),100U);_T5B= _tag_fat("(%#x)",sizeof(char),6U);_T5C= _tag_fat(_T70,sizeof(void*),1);_T52= Cyc_sprintf(_T5A,_T5B,_T5C);}{int len=_T52;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_T5E= buf;
({__typeof__(_tag_fat(_T5E,sizeof(char),100U))_T70=_tag_fat(_T5E,sizeof(char),100U);_T6F.f1= _T70;});_T5D= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T5D;void*_T70[1];_T70[0]= & _T6F;_T5F= _tag_fat("%s",sizeof(char),3U);_T60= _tag_fat(_T70,sizeof(void*),1);Cyc_printf(_T5F,_T60);}_T61= len;
pos= pos + _T61;}}goto _TL23;_TL22: _TL23:
# 142
 _TL24: _T62= pos;pos= _T62 + 1;_T63= _T62;if(_T63 < 16)goto _TL25;else{goto _TL26;}
_TL25: putchar(32);goto _TL24;_TL26: _T64= 
_tag_fat("  ",sizeof(char),3U);_T65= _tag_fat(0U,sizeof(void*),0);Cyc_printf(_T64,_T65);
# 147
_TL27: _T66= infd;_T67= & d;_T68= _tag_fat(_T67,sizeof(char),1U);_T69= Cyc_read(_T66,_T68,1UL);ret= (int)_T69;_T6A= d;_T6B= (int)_T6A;
if(_T6B!=10)goto _TL29;goto _TL28;_TL29: _T6C= d;_T6D= (int)_T6C;
# 150
putchar(_T6D);_T6E= (intptr_t)1;
# 146
if(_T6E)goto _TL27;else{goto _TL28;}_TL28:
# 152
 putchar(10);}
# 119
c= c + 1;goto _TL1B;_TL1A:;}
# 155
close(infd);
if(infd==outfd)goto _TL2B;
close(outfd);goto _TL2C;_TL2B: _TL2C:
# 159
 kill(pid,15);
waitpid(pid,0,0);
return 0;}}}}}}
