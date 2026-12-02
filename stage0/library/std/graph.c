#include <cyc_include.h>

# 114 "cyclone/library/std/core.h"
 int Cyc_Core_intcmp(int,int);struct Cyc___cycFILE;
# 100 "cyclone/library/std/cycboot.h"
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern long Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);
# 224
extern struct Cyc_List_List*Cyc_Dict_to_list(struct Cyc_Dict_Dict);
# 257
extern struct Cyc_Dict_Dict Cyc_Dict_delete(struct Cyc_Dict_Dict,void*);struct Cyc_Set_Set;
# 50 "cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_empty(const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 76
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 83
extern struct Cyc_Set_Set*Cyc_Set_diff(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 86
extern struct Cyc_Set_Set*Cyc_Set_delete(struct Cyc_Set_Set*,void*);
# 98
extern long Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern long Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);
# 27 "cyclone/library/std/graph.cyc"
struct Cyc_Dict_Dict Cyc_Graph_empty(const struct _CycFn*cmp){const struct _CycFn*_T0;struct Cyc_Dict_Dict _T1;_T0= cmp;_T1= Cyc_Dict_empty(_T0);return _T1;}
# 32
struct Cyc_Set_Set*Cyc_Graph_get_targets(struct Cyc_Dict_Dict g,void*source){void**_T0;struct Cyc_Dict_Dict _T1;const struct _CycFn*_T2;struct Cyc_Set_Set*_T3;struct Cyc_Set_Set*_T4;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T5=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T6;if(_T5!=0)goto _TL0;_T1= g;_T2= _T1.rel;_T3= 
# 35
Cyc_Set_empty(_T2);return _T3;_TL0:{struct Cyc_Set_Set*_T7=*_T5;_T6= _T7;}{struct Cyc_Set_Set*targets=_T6;_T4= targets;
# 37
return _T4;};}}
# 45
struct Cyc_Dict_Dict Cyc_Graph_add_node(struct Cyc_Dict_Dict g,void*source){long _T0;struct Cyc_Dict_Dict _T1;struct Cyc_Dict_Dict _T2;void*_T3;struct Cyc_Dict_Dict _T4;const struct _CycFn*_T5;struct Cyc_Set_Set*_T6;void*_T7;struct Cyc_Dict_Dict _T8;_T0= 
Cyc_Dict_member(g,source);if(!_T0)goto _TL2;_T1= g;
return _T1;
# 49
_TL2: _T2= g;_T3= source;_T4= g;_T5= _T4.rel;_T6= Cyc_Set_empty(_T5);_T7= (void*)_T6;_T8= Cyc_Dict_insert(_T2,_T3,_T7);return _T8;}
# 55
struct Cyc_Dict_Dict Cyc_Graph_add_edge(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_insert(sourceTargets,target);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 63
struct Cyc_Dict_Dict Cyc_Graph_add_edges(struct Cyc_Dict_Dict g,void*source,struct Cyc_Set_Set*targets){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_union_two(sourceTargets,targets);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 71
struct Cyc_Dict_Dict Cyc_Graph_remove_edge(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_delete(sourceTargets,target);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 79
struct Cyc_Dict_Dict Cyc_Graph_remove_edges(struct Cyc_Dict_Dict g,void*source,struct Cyc_Set_Set*targets){struct Cyc_Dict_Dict _T0;void*_T1;struct Cyc_Set_Set*_T2;void*_T3;struct Cyc_Dict_Dict _T4;
struct Cyc_Set_Set*sourceTargets=Cyc_Graph_get_targets(g,source);_T0= g;_T1= source;_T2= 
Cyc_Set_diff(sourceTargets,targets);_T3= (void*)_T2;_T4= Cyc_Dict_insert(_T0,_T1,_T3);return _T4;}
# 88
static struct Cyc_List_List*Cyc_Graph_to_list(struct Cyc_Set_Set*ts){long _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;
struct Cyc_List_List*result=0;
_TL4: _T0= Cyc_Set_is_empty(ts);if(_T0)goto _TL6;else{goto _TL5;}
_TL5:{void*z=Cyc_Set_choose(ts);
ts= Cyc_Set_delete(ts,z);{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));
_T3->hd= z;_T3->tl= result;_T1= (struct Cyc_List_List*)_T3;}result= _T1;}goto _TL4;_TL6: _T2= result;
# 95
return _T2;}
# 101
int Cyc_Graph_is_edge(struct Cyc_Dict_Dict g,void*source,void*target){void**_T0;long _T1;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T2=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T3;if(_T2!=0)goto _TL7;
# 104
return 0;_TL7:{struct Cyc_Set_Set*_T4=*_T2;_T3= _T4;}{struct Cyc_Set_Set*sourceTargets=_T3;_T1= 
# 106
Cyc_Set_member(sourceTargets,target);return _T1;};}}struct _tuple0{void*f0;struct Cyc_Set_Set*f1;};
# 113
void Cyc_Graph_print(struct Cyc___cycFILE*f,struct Cyc_Dict_Dict g,const struct _CycFn*nodeprint){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;unsigned long long _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_List_List*_T8;unsigned long long _T9;struct Cyc_List_List*_TA;unsigned long long _TB;void(*_TC)(void);void(*_TD)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_TE;void*_TF;void*_T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void(*_T14)(void);void(*_T15)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_List_List*_T1D;void(*_T1E)(void);void(*_T1F)(const struct _CycFn*self,void*,void*);struct Cyc___cycFILE*_T20;void*_T21;void*_T22;struct Cyc___cycFILE*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_List_List*_T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;_T0= f;_T1= 
_tag_fat("digraph {\n",sizeof(char),11U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);{
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);
_TLC: _T3= edges;_T4= (unsigned long long)_T3;if(_T4)goto _TLA;else{goto _TLB;}
_TLA: _T5= edges;_T6= _T5->hd;{struct _tuple0*_T2A=(struct _tuple0*)_T6;struct Cyc_Set_Set*_T2B;void*_T2C;{struct _tuple0 _T2D=*_T2A;_T7= _T2D.f0;_T2C= (void*)_T7;_T2B= _T2D.f1;}{void*s=_T2C;struct Cyc_Set_Set*ts=_T2B;
struct Cyc_List_List*tslist=Cyc_Graph_to_list(ts);_T8= tslist;_T9= (unsigned long long)_T8;
if(!_T9)goto _TLD;
_TL12: _TA= tslist;_TB= (unsigned long long)_TA;if(_TB)goto _TL10;else{goto _TL11;}
_TL10:{const struct _CycFn*_T2D=nodeprint;_TC= _T2D->call;_TD= (void(*)(const struct _CycFn*self,void*,void*))_TC;_TE= f;_TF= (void*)_TE;_T10= s;_TD(_T2D,_TF,_T10);}_T11= f;_T12= 
_tag_fat(" -> ",sizeof(char),5U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);{const struct _CycFn*_T2D=nodeprint;_T14= _T2D->call;_T15= (void(*)(const struct _CycFn*self,void*,void*))_T14;_T16= f;_T17= (void*)_T16;_T18= tslist;_T19= _T18->hd;_T15(_T2D,_T17,_T19);}_T1A= f;_T1B= 
# 124
_tag_fat(";\n",sizeof(char),3U);_T1C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1A,_T1B,_T1C);_T1D= tslist;
# 120
tslist= _T1D->tl;goto _TL12;_TL11: goto _TLE;
# 127
_TLD:{const struct _CycFn*_T2D=nodeprint;_T1E= _T2D->call;_T1F= (void(*)(const struct _CycFn*self,void*,void*))_T1E;_T20= f;_T21= (void*)_T20;_T22= s;_T1F(_T2D,_T21,_T22);}_T23= f;_T24= 
_tag_fat("; // no targets\n",sizeof(char),17U);_T25= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T23,_T24,_T25);_TLE:;}}_T26= edges;
# 116
edges= _T26->tl;goto _TLC;_TLB: _T27= f;_T28= 
# 131
_tag_fat("}\n",sizeof(char),3U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);}}
# 141
static struct Cyc_List_List*Cyc_Graph_sourcesOf(struct Cyc_Dict_Dict g,void*node){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;void*_T4;long _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;
struct Cyc_List_List*result=0;{
# 144
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL16: _T0= edges;_T1= (unsigned long long)_T0;if(_T1)goto _TL14;else{goto _TL15;}
_TL14: _T2= edges;_T3= _T2->hd;{struct _tuple0*_T9=(struct _tuple0*)_T3;struct Cyc_Set_Set*_TA;void*_TB;{struct _tuple0 _TC=*_T9;_T4= _TC.f0;_TB= (void*)_T4;_TA= _TC.f1;}{void*s=_TB;struct Cyc_Set_Set*ts=_TA;_T5= 
Cyc_Set_member(ts,node);if(!_T5)goto _TL17;{struct Cyc_List_List*_TC=_cycalloc(sizeof(struct Cyc_List_List));
_TC->hd= s;_TC->tl= result;_T6= (struct Cyc_List_List*)_TC;}result= _T6;goto _TL18;_TL17: _TL18:;}}_T7= edges;
# 144
edges= _T7->tl;goto _TL16;_TL15:;}_T8= result;
# 149
return _T8;}struct _tuple1{struct Cyc_Set_Set*f0;struct Cyc_Dict_Dict f1;};
# 158
static struct _tuple1 Cyc_Graph_divideGraph(struct Cyc_Dict_Dict g,void*source){void**_T0;struct _tuple1 _T1;struct Cyc_Dict_Dict _T2;const struct _CycFn*_T3;struct _tuple1 _T4;_T0= Cyc_Dict_lookup_opt(g,source);{
struct Cyc_Set_Set**_T5=(struct Cyc_Set_Set**)_T0;struct Cyc_Set_Set*_T6;if(_T5!=0)goto _TL19;{struct _tuple1 _T7;_T2= g;_T3= _T2.rel;
# 161
({__typeof__(Cyc_Set_empty(_T3))_T8=Cyc_Set_empty(_T3);_T7.f0= _T8;});_T7.f1= g;_T1= _T7;}return _T1;_TL19:{struct Cyc_Set_Set*_T7=*_T5;_T6= _T7;}{struct Cyc_Set_Set*sourceTargets=_T6;{struct _tuple1 _T7;
# 163
_T7.f0= sourceTargets;({__typeof__(Cyc_Dict_delete(g,source))_T8=Cyc_Dict_delete(g,source);_T7.f1= _T8;});_T4= _T7;}return _T4;};}}
# 170
static struct Cyc_Dict_Dict Cyc_Graph_add_edgeTc(struct Cyc_Dict_Dict g,void*source,void*target){struct Cyc_Set_Set*_T0;void*_T1;struct Cyc_Dict_Dict _T2;void*_T3;struct Cyc_Set_Set*_T4;void*_T5;struct Cyc_List_List*_T6;unsigned long long _T7;struct Cyc_Dict_Dict _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Set_Set*_TB;struct Cyc_List_List*_TC;struct Cyc_Dict_Dict _TD;
struct Cyc_Set_Set*targetTargets=Cyc_Graph_get_targets(g,target);
struct _tuple1 _TE=Cyc_Graph_divideGraph(g,source);struct Cyc_Dict_Dict _TF;struct Cyc_Set_Set*_T10;_T10= _TE.f0;_TF= _TE.f1;{struct Cyc_Set_Set*sourceTargets=_T10;struct Cyc_Dict_Dict graphWithoutSource=_TF;
struct Cyc_List_List*sourceSources=Cyc_Graph_sourcesOf(graphWithoutSource,source);_T0= 
Cyc_Set_union_two(sourceTargets,targetTargets);_T1= target;{struct Cyc_Set_Set*newSourceTargets=Cyc_Set_insert(_T0,_T1);_T2= graphWithoutSource;_T3= source;_T4= newSourceTargets;_T5= (void*)_T4;{
struct Cyc_Dict_Dict result=Cyc_Dict_insert(_T2,_T3,_T5);{
struct Cyc_List_List*s=sourceSources;_TL1E: _T6= s;_T7= (unsigned long long)_T6;if(_T7)goto _TL1C;else{goto _TL1D;}
_TL1C: _T8= result;_T9= s;_TA= _T9->hd;_TB= newSourceTargets;result= Cyc_Graph_add_edges(_T8,_TA,_TB);_TC= s;
# 176
s= _TC->tl;goto _TL1E;_TL1D:;}_TD= result;
# 179
return _TD;}}}}
# 181
struct Cyc_Dict_Dict Cyc_Graph_tc_slow(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;unsigned long long _T3;struct Cyc_List_List*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;unsigned long long _T8;struct Cyc_List_List*_T9;unsigned long long _TA;struct Cyc_Dict_Dict _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_Dict_Dict _T11;_T0= g;_T1= _T0.rel;{
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T1);
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);
_TL22: _T2= edges;_T3= (unsigned long long)_T2;if(_T3)goto _TL20;else{goto _TL21;}
_TL20: _T4= edges;_T5= _T4->hd;{struct _tuple0*_T12=(struct _tuple0*)_T5;struct Cyc_Set_Set*_T13;void*_T14;{struct _tuple0 _T15=*_T12;_T6= _T15.f0;_T14= (void*)_T6;_T13= _T15.f1;}{void*source=_T14;struct Cyc_Set_Set*targets=_T13;
struct Cyc_List_List*tslist=Cyc_Graph_to_list(targets);_T7= tslist;_T8= (unsigned long long)_T7;
if(!_T8)goto _TL23;{
struct Cyc_List_List*t=tslist;_TL28: _T9= t;_TA= (unsigned long long)_T9;if(_TA)goto _TL26;else{goto _TL27;}
_TL26: _TB= result;_TC= source;_TD= t;_TE= _TD->hd;result= Cyc_Graph_add_edgeTc(_TB,_TC,_TE);_TF= t;
# 188
t= _TF->tl;goto _TL28;_TL27:;}goto _TL24;
# 191
_TL23: result= Cyc_Graph_add_node(result,source);_TL24:;}}_T10= edges;
# 184
edges= _T10->tl;goto _TL22;_TL21: _T11= result;
# 193
return _T11;}}
# 200
struct Cyc_Dict_Dict Cyc_Graph_tkernel(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_List_List*_T3;unsigned long long _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;long _T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_Dict_Dict _TB;_T0= g;{
const struct _CycFn*cmp=_T0.rel;_T1= cmp;{
struct Cyc_Dict_Dict closure=Cyc_Graph_empty(_T1);_T2= cmp;{
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T2);{
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL2C: _T3= edges;_T4= (unsigned long long)_T3;if(_T4)goto _TL2A;else{goto _TL2B;}
_TL2A: _T5= edges;_T6= _T5->hd;{struct _tuple0*_TC=(struct _tuple0*)_T6;struct Cyc_Set_Set*_TD;void*_TE;{struct _tuple0 _TF=*_TC;_T7= _TF.f0;_TE= (void*)_T7;_TD= _TF.f1;}{void*source=_TE;struct Cyc_Set_Set*targets=_TD;
_TL2D: _T8= Cyc_Set_is_empty(targets);if(_T8)goto _TL2F;else{goto _TL2E;}
_TL2E:{void*target=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,target);_T9= 
Cyc_Graph_is_edge(closure,source,target);if(!_T9)goto _TL30;goto _TL2D;_TL30:
# 211
 closure= Cyc_Graph_add_edgeTc(closure,source,target);
result= Cyc_Graph_add_edge(result,source,target);}goto _TL2D;_TL2F:;}}_TA= edges;
# 204
edges= _TA->tl;goto _TL2C;_TL2B:;}_TB= result;
# 215
return _TB;}}}}struct Cyc_Graph_nodestate{void*root;int C;int visitindex;};struct Cyc_Graph_componentstate{struct Cyc_Set_Set*Succ;struct Cyc_Set_Set*nodes;};struct Cyc_Graph_tcstate{struct Cyc_Set_Set*visited;int visitindex;struct Cyc_Dict_Dict ns;struct Cyc_Dict_Dict cs;int Cindex;struct Cyc_List_List*nstack;struct Cyc_List_List*cstack;};extern int Cyc_Core_intcmp(int,int);void* __attribute__((weak )) Cyc_Core_intcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Core_intcmp((int)((long)a0),(int)((long)a1)));}const struct _CycFn Cyc_Core_intcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_intcmp__entry,(void(*)(void))Cyc_Core_intcmp};
# 241
static void Cyc_Graph_comp_tc(struct Cyc_Graph_tcstate*ts,struct Cyc_Dict_Dict g,void*v){struct Cyc_Dict_Dict _T0;struct Cyc_Graph_tcstate*_T1;struct Cyc_Graph_tcstate*_T2;struct Cyc_Set_Set*_T3;void*_T4;struct Cyc_Graph_nodestate*_T5;struct Cyc_Graph_nodestate*_T6;struct Cyc_Graph_nodestate*_T7;struct Cyc_Graph_tcstate*_T8;int _T9;struct Cyc_Graph_tcstate*_TA;struct Cyc_Graph_tcstate*_TB;struct Cyc_Dict_Dict _TC;void*_TD;struct Cyc_Graph_nodestate*_TE;void*_TF;struct Cyc_Graph_tcstate*_T10;struct Cyc_List_List*_T11;struct Cyc_Graph_tcstate*_T12;struct Cyc_Graph_tcstate*_T13;struct Cyc_List_List*_T14;long _T15;int _T16;void(*_T17)(void);void*(*_T18)(const struct _CycFn*self,void*,void*);void*_T19;long _T1A;struct Cyc_Graph_tcstate*_T1B;struct Cyc_Set_Set*_T1C;void*_T1D;long _T1E;struct Cyc_Graph_tcstate*_T1F;struct Cyc_Dict_Dict _T20;void*_T21;void*_T22;int _T23;struct Cyc_Graph_nodestate*_T24;int _T25;struct Cyc_Graph_nodestate*_T26;int _T27;struct Cyc_Graph_tcstate*_T28;struct Cyc_Dict_Dict _T29;void*_T2A;void*_T2B;struct Cyc_Graph_nodestate*_T2C;struct Cyc_Graph_tcstate*_T2D;struct Cyc_Dict_Dict _T2E;struct Cyc_Graph_nodestate*_T2F;void*_T30;void*_T31;struct Cyc_Graph_tcstate*_T32;struct Cyc_Dict_Dict _T33;struct Cyc_Graph_nodestate*_T34;void*_T35;void*_T36;struct Cyc_Graph_nodestate*_T37;int _T38;struct Cyc_Graph_nodestate*_T39;int _T3A;struct Cyc_Graph_nodestate*_T3B;struct Cyc_Graph_nodestate*_T3C;int _T3D;struct Cyc_Graph_tcstate*_T3E;struct Cyc_List_List*_T3F;int _T40;struct Cyc_Graph_tcstate*_T41;int _T42;void(*_T43)(void);void*(*_T44)(const struct _CycFn*self,void*,void*);struct Cyc_Graph_nodestate*_T45;void*_T46;void*_T47;void*_T48;long _T49;struct Cyc_Graph_tcstate*_T4A;int _T4B;struct Cyc_Graph_componentstate*_T4C;const struct _CycFn*_T4D;struct Cyc_Graph_componentstate*_T4E;const struct _CycFn*_T4F;struct Cyc_Graph_tcstate*_T50;struct Cyc_Graph_tcstate*_T51;struct Cyc_Dict_Dict _T52;int _T53;long _T54;void*_T55;struct Cyc_Graph_componentstate*_T56;void*_T57;struct Cyc_Graph_tcstate*_T58;void*_T59;int _T5A;void(*_T5B)(void);void*(*_T5C)(const struct _CycFn*self,void*,void*);void*_T5D;long _T5E;int _T5F;struct Cyc_Graph_componentstate*_T60;struct Cyc_Graph_componentstate*_T61;struct Cyc_Set_Set*_T62;int _T63;long _T64;void*_T65;struct Cyc_Graph_tcstate*_T66;struct Cyc_List_List*_T67;struct Cyc_Graph_tcstate*_T68;struct Cyc_List_List*_T69;struct Cyc_List_List*_T6A;void*_T6B;struct Cyc_Graph_tcstate*_T6C;struct Cyc_Graph_tcstate*_T6D;struct Cyc_List_List*_T6E;struct Cyc_Graph_componentstate*_T6F;struct Cyc_Set_Set*_T70;int _T71;long _T72;void*_T73;long _T74;struct Cyc_Graph_componentstate*_T75;struct Cyc_Set_Set*_T76;int _T77;long _T78;void*_T79;struct Cyc_Set_Set*_T7A;struct Cyc_Graph_tcstate*_T7B;struct Cyc_Dict_Dict _T7C;int _T7D;long _T7E;void*_T7F;void*_T80;struct Cyc_Graph_componentstate*_T81;struct Cyc_Set_Set*_T82;struct Cyc_Graph_componentstate*_T83;struct Cyc_Graph_tcstate*_T84;struct Cyc_List_List*_T85;unsigned long long _T86;struct Cyc_Graph_tcstate*_T87;struct Cyc_List_List*_T88;struct Cyc_Graph_tcstate*_T89;struct Cyc_Graph_tcstate*_T8A;struct Cyc_List_List*_T8B;struct Cyc_Graph_tcstate*_T8C;struct Cyc_Dict_Dict _T8D;void*_T8E;void*_T8F;struct Cyc_Graph_nodestate*_T90;struct Cyc_Graph_componentstate*_T91;struct Cyc_Graph_componentstate*_T92;struct Cyc_Set_Set*_T93;void*_T94;int _T95;void(*_T96)(void);void*(*_T97)(const struct _CycFn*self,void*,void*);void*_T98;long _T99;_T0= g;{
const struct _CycFn*cmp=_T0.rel;_T1= ts;_T2= ts;_T3= _T2->visited;_T4= v;
({__typeof__(Cyc_Set_insert(_T3,_T4))_T9A=Cyc_Set_insert(_T3,_T4);_T1->visited= _T9A;});{
struct Cyc_Graph_nodestate*nsv;nsv= _cycalloc(sizeof(struct Cyc_Graph_nodestate));_T5= nsv;_T5->root= v;_T6= nsv;_T6->C= 0;_T7= nsv;_T8= ts;_T9= _T8->visitindex;_T8->visitindex= _T9 + 1;_T7->visitindex= _T9;_TA= ts;_TB= ts;_TC= _TB->ns;_TD= v;_TE= nsv;_TF= (void*)_TE;
({__typeof__(Cyc_Dict_insert(_TC,_TD,_TF))_T9A=Cyc_Dict_insert(_TC,_TD,_TF);_TA->ns= _T9A;});_T10= ts;{struct Cyc_List_List*_T9A=_cycalloc(sizeof(struct Cyc_List_List));
_T9A->hd= v;_T12= ts;_T9A->tl= _T12->nstack;_T11= (struct Cyc_List_List*)_T9A;}_T10->nstack= _T11;_T13= ts;_T14= _T13->cstack;{
int hsaved=Cyc_List_length(_T14);
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(g,v);
_TL32: _T15= Cyc_Set_is_empty(targets);if(_T15)goto _TL34;else{goto _TL33;}
_TL33:{void*w=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,w);{const struct _CycFn*_T9A=cmp;_T17= _T9A->call;_T18= (void*(*)(const struct _CycFn*self,void*,void*))_T17;_T19= _T18(_T9A,v,w);_T1A= (long)_T19;_T16= (int)_T1A;}
if(_T16!=0)goto _TL35;goto _TL32;_TL35: {
# 254
int is_forward_edge;
struct Cyc_Graph_nodestate*nsw;_T1B= ts;_T1C= _T1B->visited;_T1D= w;_T1E= 
Cyc_Set_member(_T1C,_T1D);if(!_T1E)goto _TL37;_T1F= ts;_T20= _T1F->ns;_T21= w;_T22= Cyc_Dict_lookup(_T20,_T21);
nsw= (struct Cyc_Graph_nodestate*)_T22;_T24= nsw;_T25= _T24->visitindex;_T26= nsv;_T27= _T26->visitindex;
if(_T25 >= _T27)goto _TL39;_T23= 0;goto _TL3A;_TL39: _T23= 1;_TL3A: is_forward_edge= _T23;goto _TL38;
# 260
_TL37: is_forward_edge= 0;
Cyc_Graph_comp_tc(ts,g,w);_T28= ts;_T29= _T28->ns;_T2A= w;_T2B= Cyc_Dict_lookup(_T29,_T2A);
nsw= (struct Cyc_Graph_nodestate*)_T2B;_TL38: _T2C= nsw;{
# 264
int Cw=_T2C->C;
if(Cw!=0)goto _TL3B;_T2D= ts;_T2E= _T2D->ns;_T2F= nsv;_T30= _T2F->root;_T31= Cyc_Dict_lookup(_T2E,_T30);{
struct Cyc_Graph_nodestate*nsrootv=(struct Cyc_Graph_nodestate*)_T31;_T32= ts;_T33= _T32->ns;_T34= nsw;_T35= _T34->root;_T36= Cyc_Dict_lookup(_T33,_T35);{
struct Cyc_Graph_nodestate*nsrootw=(struct Cyc_Graph_nodestate*)_T36;_T37= nsrootv;_T38= _T37->visitindex;_T39= nsrootw;_T3A= _T39->visitindex;
# 269
if(_T38 <= _T3A)goto _TL3D;_T3B= nsv;_T3C= nsw;
_T3B->root= _T3C->root;goto _TL3E;_TL3D: _TL3E:;}}goto _TL3C;
# 272
_TL3B: _T3D= is_forward_edge;if(_T3D)goto _TL3F;else{goto _TL41;}
_TL41: _T3E= ts;{struct Cyc_List_List*_T9A=_cycalloc(sizeof(struct Cyc_List_List));_T40= Cw;_T9A->hd= (void*)_T40;_T41= ts;_T9A->tl= _T41->cstack;_T3F= (struct Cyc_List_List*)_T9A;}_T3E->cstack= _T3F;goto _TL40;_TL3F: _TL40: _TL3C:;}}}goto _TL32;_TL34:{const struct _CycFn*_T9A=cmp;_T43= _T9A->call;_T44= (void*(*)(const struct _CycFn*self,void*,void*))_T43;_T45= nsv;_T46= _T45->root;_T47= v;_T48= _T44(_T9A,_T46,_T47);_T49= (long)_T48;_T42= (int)_T49;}
# 275
if(_T42==0)goto _TL42;
return;_TL42: _T4A= ts;_T4B= _T4A->Cindex;
# 278
_T4A->Cindex= _T4B + 1;{int Cnew=_T4B;
struct Cyc_Graph_componentstate*csCnew;csCnew= _cycalloc(sizeof(struct Cyc_Graph_componentstate));_T4C= csCnew;_T4D= & Cyc_Core_intcmp__fn;({__typeof__(Cyc_Set_empty(_T4D))_T9A=Cyc_Set_empty(_T4D);_T4C->Succ= _T9A;});_T4E= csCnew;_T4F= cmp;({__typeof__(Cyc_Set_empty(_T4F))_T9A=Cyc_Set_empty(_T4F);_T4E->nodes= _T9A;});_T50= ts;_T51= ts;_T52= _T51->cs;_T53= Cnew;_T54= (long)_T53;_T55= (void*)_T54;_T56= csCnew;_T57= (void*)_T56;
({__typeof__(Cyc_Dict_insert(_T52,_T55,_T57))_T9A=Cyc_Dict_insert(_T52,_T55,_T57);_T50->cs= _T9A;});_T58= ts;{
struct Cyc_List_List*_T9A=_T58->nstack;void*_T9B;if(_T9A!=0)goto _TL44;goto _LL0;_TL44:{struct Cyc_List_List _T9C=*_T9A;_T59= _T9C.hd;_T9B= (void*)_T59;}{void*top=_T9B;{const struct _CycFn*_T9C=cmp;_T5B= _T9C->call;_T5C= (void*(*)(const struct _CycFn*self,void*,void*))_T5B;_T5D= _T5C(_T9C,top,v);_T5E= (long)_T5D;_T5A= (int)_T5E;}
# 285
if(_T5A!=0)goto _TL48;else{goto _TL49;}_TL49: _T5F= Cyc_Graph_is_edge(g,v,v);if(_T5F)goto _TL48;else{goto _TL46;}
_TL48: _T60= csCnew;_T61= csCnew;_T62= _T61->Succ;_T63= Cnew;_T64= (long)_T63;_T65= (void*)_T64;({__typeof__(Cyc_Set_insert(_T62,_T65))_T9C=Cyc_Set_insert(_T62,_T65);_T60->Succ= _T9C;});goto _TL47;_TL46: _TL47: goto _LL0;}_LL0:;}_T66= ts;_T67= _T66->cstack;{
# 290
int hnow=Cyc_List_length(_T67);_TL4D: if(hnow > hsaved)goto _TL4B;else{goto _TL4C;}
_TL4B: _T68= ts;_T69= _T68->cstack;_T6A= _check_null(_T69);_T6B= _T6A->hd;{int X=(int)_T6B;_T6C= ts;_T6D= ts;_T6E= _T6D->cstack;
_T6C->cstack= _T6E->tl;_T6F= csCnew;_T70= _T6F->Succ;_T71= X;_T72= (long)_T71;_T73= (void*)_T72;_T74= 
Cyc_Set_member(_T70,_T73);if(_T74)goto _TL4E;else{goto _TL50;}
_TL50: _T75= csCnew;_T76= _T75->Succ;_T77= X;_T78= (long)_T77;_T79= (void*)_T78;{struct Cyc_Set_Set*s=Cyc_Set_insert(_T76,_T79);_T7A= s;_T7B= ts;_T7C= _T7B->cs;_T7D= X;_T7E= (long)_T7D;_T7F= (void*)_T7E;_T80= Cyc_Dict_lookup(_T7C,_T7F);_T81= (struct Cyc_Graph_componentstate*)_T80;_T82= _T81->Succ;
s= Cyc_Set_union_two(_T7A,_T82);_T83= csCnew;
_T83->Succ= s;}goto _TL4F;_TL4E: _TL4F:;}
# 290
hnow= hnow + -1;goto _TL4D;_TL4C:;}
# 299
_TL51: _T84= ts;_T85= _T84->nstack;_T86= (unsigned long long)_T85;if(_T86)goto _TL52;else{goto _TL53;}
_TL52: _T87= ts;_T88= _T87->nstack;{void*w=_T88->hd;_T89= ts;_T8A= ts;_T8B= _T8A->nstack;
_T89->nstack= _T8B->tl;_T8C= ts;_T8D= _T8C->ns;_T8E= w;_T8F= Cyc_Dict_lookup(_T8D,_T8E);{
struct Cyc_Graph_nodestate*nsw=(struct Cyc_Graph_nodestate*)_T8F;_T90= nsw;
_T90->C= Cnew;_T91= csCnew;_T92= csCnew;_T93= _T92->nodes;_T94= w;
({__typeof__(Cyc_Set_insert(_T93,_T94))_T9A=Cyc_Set_insert(_T93,_T94);_T91->nodes= _T9A;});{const struct _CycFn*_T9A=cmp;_T96= _T9A->call;_T97= (void*(*)(const struct _CycFn*self,void*,void*))_T96;_T98= _T97(_T9A,w,v);_T99= (long)_T98;_T95= (int)_T99;}
if(_T95!=0)goto _TL54;goto _TL53;_TL54:;}}goto _TL51;_TL53:;}}}}}
# 309
struct Cyc_Dict_Dict Cyc_Graph_tc(struct Cyc_Dict_Dict g){struct Cyc_Dict_Dict _T0;struct Cyc_Graph_tcstate*_T1;const struct _CycFn*_T2;struct Cyc_Graph_tcstate*_T3;struct Cyc_Graph_tcstate*_T4;const struct _CycFn*_T5;struct Cyc_Graph_tcstate*_T6;const struct _CycFn*_T7;struct Cyc_Graph_tcstate*_T8;struct Cyc_Graph_tcstate*_T9;struct Cyc_Graph_tcstate*_TA;struct Cyc_List_List*_TB;unsigned long long _TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;struct Cyc_Graph_tcstate*_T10;struct Cyc_Set_Set*_T11;void*_T12;long _T13;struct Cyc_List_List*_T14;const struct _CycFn*_T15;int _T16;struct Cyc_Graph_tcstate*_T17;int _T18;struct Cyc_Graph_tcstate*_T19;struct Cyc_Dict_Dict _T1A;int _T1B;long _T1C;void*_T1D;void*_T1E;const struct _CycFn*_T1F;struct Cyc_Graph_componentstate*_T20;long _T21;void*_T22;long _T23;struct Cyc_Set_Set*_T24;int _T25;long _T26;void*_T27;struct Cyc_Set_Set*_T28;struct Cyc_Graph_tcstate*_T29;struct Cyc_Dict_Dict _T2A;int _T2B;long _T2C;void*_T2D;void*_T2E;struct Cyc_Graph_componentstate*_T2F;struct Cyc_Set_Set*_T30;struct Cyc_Graph_componentstate*_T31;long _T32;struct Cyc_Dict_Dict _T33;_T0= g;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_Graph_tcstate*ts;ts= _cycalloc(sizeof(struct Cyc_Graph_tcstate));_T1= ts;_T2= cmp;({__typeof__(Cyc_Set_empty(_T2))_T34=Cyc_Set_empty(_T2);_T1->visited= _T34;});_T3= ts;
_T3->visitindex= 1;_T4= ts;_T5= cmp;
({__typeof__(Cyc_Dict_empty(_T5))_T34=Cyc_Dict_empty(_T5);_T4->ns= _T34;});_T6= ts;_T7= & Cyc_Core_intcmp__fn;
({__typeof__(Cyc_Dict_empty(_T7))_T34=Cyc_Dict_empty(_T7);_T6->cs= _T34;});_T8= ts;
_T8->Cindex= 1;_T9= ts;
_T9->nstack= 0;_TA= ts;
_TA->cstack= 0;{
# 319
struct Cyc_List_List*edges=Cyc_Dict_to_list(g);_TL59: _TB= edges;_TC= (unsigned long long)_TB;if(_TC)goto _TL57;else{goto _TL58;}
_TL57: _TD= edges;_TE= _TD->hd;{struct _tuple0*_T34=(struct _tuple0*)_TE;struct Cyc_Set_Set*_T35;void*_T36;{struct _tuple0 _T37=*_T34;_TF= _T37.f0;_T36= (void*)_TF;_T35= _T37.f1;}{void*source=_T36;struct Cyc_Set_Set*targets=_T35;_T10= ts;_T11= _T10->visited;_T12= source;_T13= 
Cyc_Set_member(_T11,_T12);if(_T13)goto _TL5A;else{goto _TL5C;}
_TL5C: Cyc_Graph_comp_tc(ts,g,source);goto _TL5B;_TL5A: _TL5B:;}}_T14= edges;
# 319
edges= _T14->tl;goto _TL59;_TL58:;}_T15= cmp;{
# 325
struct Cyc_Dict_Dict result=Cyc_Graph_empty(_T15);{
int C=1;_TL60: _T16= C;_T17= ts;_T18= _T17->Cindex;if(_T16 < _T18)goto _TL5E;else{goto _TL5F;}
_TL5E: _T19= ts;_T1A= _T19->cs;_T1B= C;_T1C= (long)_T1B;_T1D= (void*)_T1C;_T1E= Cyc_Dict_lookup(_T1A,_T1D);{struct Cyc_Graph_componentstate*cs=(struct Cyc_Graph_componentstate*)_T1E;_T1F= cmp;{
struct Cyc_Set_Set*targets=Cyc_Set_empty(_T1F);_T20= cs;{
struct Cyc_Set_Set*Succ=_T20->Succ;
_TL61: _T21= Cyc_Set_is_empty(Succ);if(_T21)goto _TL63;else{goto _TL62;}
_TL62: _T22= Cyc_Set_choose(Succ);_T23= (long)_T22;{int C2=(int)_T23;_T24= Succ;_T25= C2;_T26= (long)_T25;_T27= (void*)_T26;
Succ= Cyc_Set_delete(_T24,_T27);_T28= targets;_T29= ts;_T2A= _T29->cs;_T2B= C2;_T2C= (long)_T2B;_T2D= (void*)_T2C;_T2E= Cyc_Dict_lookup(_T2A,_T2D);_T2F= (struct Cyc_Graph_componentstate*)_T2E;_T30= _T2F->nodes;
targets= Cyc_Set_union_two(_T28,_T30);}goto _TL61;_TL63: _T31= cs;{
# 335
struct Cyc_Set_Set*nodes=_T31->nodes;
_TL64: _T32= Cyc_Set_is_empty(nodes);if(_T32)goto _TL66;else{goto _TL65;}
_TL65:{void*v=Cyc_Set_choose(nodes);
nodes= Cyc_Set_delete(nodes,v);
result= Cyc_Graph_add_edges(result,v,targets);}goto _TL64;_TL66:;}}}}
# 326
C= C + 1;goto _TL60;_TL5F:;}_T33= result;
# 342
return _T33;}}}
# 355
static void Cyc_Graph_traverse(struct Cyc_Dict_Dict input,struct Cyc_Dict_Dict*output,struct Cyc_Dict_Dict*N,struct Cyc_List_List**S,void*x,unsigned k){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;void*_T6;unsigned _T7;long _T8;void*_T9;long _TA;struct Cyc_Dict_Dict*_TB;struct Cyc_Dict_Dict _TC;void*_TD;void*_TE;long _TF;unsigned _T10;struct Cyc_Dict_Dict _T11;struct Cyc_Dict_Dict*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_List_List**_T14;void*_T15;unsigned _T16;struct Cyc_Dict_Dict*_T17;struct Cyc_Dict_Dict _T18;void*_T19;void*_T1A;long _T1B;unsigned _T1C;struct Cyc_Dict_Dict*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;void*_T20;long _T21;unsigned _T22;struct Cyc_Dict_Dict*_T23;struct Cyc_Dict_Dict*_T24;struct Cyc_Dict_Dict _T25;void*_T26;unsigned _T27;long _T28;void*_T29;struct Cyc_Dict_Dict*_T2A;struct Cyc_Dict_Dict _T2B;void*_T2C;void*_T2D;long _T2E;unsigned _T2F;unsigned _T30;struct Cyc_Dict_Dict*_T31;struct Cyc_Dict_Dict _T32;const struct _CycFn*_T33;struct Cyc_List_List**_T34;struct Cyc_List_List*_T35;unsigned long long _T36;struct Cyc_List_List*_T37;int _T38;void(*_T39)(void);void*(*_T3A)(const struct _CycFn*self,void*,void*);void*_T3B;long _T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List**_T3E;struct Cyc_List_List*_T3F;unsigned long long _T40;struct Cyc_List_List**_T41;struct Cyc_List_List*_T42;struct Cyc_Dict_Dict*_T43;struct Cyc_Dict_Dict*_T44;struct Cyc_Dict_Dict _T45;void*_T46;long _T47;void*_T48;struct Cyc_Dict_Dict*_T49;struct Cyc_Dict_Dict*_T4A;struct Cyc_Dict_Dict _T4B;void*_T4C;struct Cyc_Dict_Dict*_T4D;struct Cyc_Dict_Dict*_T4E;struct Cyc_Dict_Dict _T4F;void*_T50;struct Cyc_Set_Set*_T51;int _T52;void(*_T53)(void);void*(*_T54)(const struct _CycFn*self,void*,void*);void*_T55;long _T56;struct Cyc_List_List**_T57;struct Cyc_List_List**_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List**_T5B;struct Cyc_List_List**_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;_T0= S;{struct Cyc_List_List*_T5F=_cycalloc(sizeof(struct Cyc_List_List));
# 358
_T5F->hd= x;_T2= S;_T5F->tl= *_T2;_T1= (struct Cyc_List_List*)_T5F;}*_T0= _T1;_T3= N;_T4= N;_T5= *_T4;_T6= x;_T7= k;_T8= (long)_T7;_T9= (void*)_T8;
({__typeof__(Cyc_Dict_insert(_T5,_T6,_T9))_T5F=Cyc_Dict_insert(_T5,_T6,_T9);*_T3= _T5F;});{
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(input,x);_TL6A: _TA= Cyc_Set_is_empty(targets);if(_TA)goto _TL69;else{goto _TL68;}
_TL68:{void*y=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,y);_TB= N;_TC= *_TB;_TD= y;_TE= Cyc_Dict_lookup(_TC,_TD);_TF= (long)_TE;_T10= (unsigned)_TF;
if(_T10!=0U)goto _TL6B;_T11= input;_T12= output;_T13= N;_T14= S;_T15= y;_T16= k + 1U;
Cyc_Graph_traverse(_T11,_T12,_T13,_T14,_T15,_T16);goto _TL6C;_TL6B: _TL6C: _T17= N;_T18= *_T17;_T19= y;_T1A= Cyc_Dict_lookup(_T18,_T19);_T1B= (long)_T1A;{
unsigned Ny=(unsigned)_T1B;_T1C= Ny;_T1D= N;_T1E= *_T1D;_T1F= x;_T20= Cyc_Dict_lookup(_T1E,_T1F);_T21= (long)_T20;_T22= (unsigned)_T21;
if(_T1C >= _T22)goto _TL6D;_T23= N;_T24= N;_T25= *_T24;_T26= x;_T27= Ny;_T28= (long)_T27;_T29= (void*)_T28;
({__typeof__(Cyc_Dict_insert(_T25,_T26,_T29))_T5F=Cyc_Dict_insert(_T25,_T26,_T29);*_T23= _T5F;});goto _TL6E;_TL6D: _TL6E:;}}goto _TL6A;_TL69:;}_T2A= N;_T2B= *_T2A;_T2C= x;_T2D= Cyc_Dict_lookup(_T2B,_T2C);_T2E= (long)_T2D;_T2F= (unsigned)_T2E;_T30= k;
# 369
if(_T2F!=_T30)goto _TL6F;_T31= output;_T32= *_T31;{
const struct _CycFn*cmp=_T32.rel;_T33= cmp;{
struct Cyc_Set_Set*component=Cyc_Set_empty(_T33);_T34= S;{
struct Cyc_List_List*s=*_T34;_TL74: _T35= s;_T36= (unsigned long long)_T35;if(_T36)goto _TL72;else{goto _TL73;}
_TL72: _T37= s;{void*top=_T37->hd;
component= Cyc_Set_insert(component,top);{const struct _CycFn*_T5F=cmp;_T39= _T5F->call;_T3A= (void*(*)(const struct _CycFn*self,void*,void*))_T39;_T3B= _T3A(_T5F,top,x);_T3C= (long)_T3B;_T38= (int)_T3C;}
if(_T38!=0)goto _TL75;goto _TL73;_TL75:;}_T3D= s;
# 372
s= _T3D->tl;goto _TL74;_TL73:;}
# 378
_TL7A: _T3E= S;_T3F= *_T3E;_T40= (unsigned long long)_T3F;if(_T40)goto _TL78;else{goto _TL79;}
_TL78: _T41= S;_T42= *_T41;{void*top=_T42->hd;_T43= N;_T44= N;_T45= *_T44;_T46= top;_T47= (long)4294967295U;_T48= (void*)_T47;
({__typeof__(Cyc_Dict_insert(_T45,_T46,_T48))_T5F=Cyc_Dict_insert(_T45,_T46,_T48);*_T43= _T5F;});_T49= output;_T4A= output;_T4B= *_T4A;_T4C= top;
({__typeof__(Cyc_Graph_add_node(_T4B,_T4C))_T5F=Cyc_Graph_add_node(_T4B,_T4C);*_T49= _T5F;});_T4D= output;_T4E= output;_T4F= *_T4E;_T50= top;_T51= component;
({__typeof__(Cyc_Graph_add_edges(_T4F,_T50,_T51))_T5F=Cyc_Graph_add_edges(_T4F,_T50,_T51);*_T4D= _T5F;});{const struct _CycFn*_T5F=cmp;_T53= _T5F->call;_T54= (void*(*)(const struct _CycFn*self,void*,void*))_T53;_T55= _T54(_T5F,top,x);_T56= (long)_T55;_T52= (int)_T56;}
if(_T52!=0)goto _TL7B;_T57= S;_T58= S;_T59= *_T58;_T5A= 
_check_null(_T59);*_T57= _T5A->tl;goto _TL79;_TL7B:;}_T5B= S;_T5C= S;_T5D= *_T5C;_T5E= 
# 378
_check_null(_T5D);*_T5B= _T5E->tl;goto _TL7A;_TL79:;}}goto _TL70;_TL6F: _TL70:;}
# 390
struct Cyc_Dict_Dict Cyc_Graph_scc(struct Cyc_Dict_Dict input){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_List_List*_T3;unsigned long long _T4;struct Cyc_List_List*_T5;void*_T6;void*_T7;struct Cyc_Dict_Dict _T8;void*_T9;long _TA;void*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;unsigned long long _TE;struct Cyc_List_List*_TF;void*_T10;void*_T11;void*_T12;long _T13;unsigned _T14;struct Cyc_Dict_Dict _T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Dict_Dict*_T17;struct Cyc_Dict_Dict*_T18;struct Cyc_Dict_Dict*_T19;struct Cyc_List_List**_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Dict_Dict _T1D;_T0= input;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_List_List*edges=Cyc_Dict_to_list(input);_T1= cmp;{
struct Cyc_Dict_Dict output=Cyc_Graph_empty(_T1);
struct Cyc_List_List*S=0;_T2= cmp;{
struct Cyc_Dict_Dict N=Cyc_Dict_empty(_T2);{
struct Cyc_List_List*e=edges;_TL80: _T3= e;_T4= (unsigned long long)_T3;if(_T4)goto _TL7E;else{goto _TL7F;}
_TL7E: _T5= e;_T6= _T5->hd;{struct _tuple0*_T1E=(struct _tuple0*)_T6;void*_T1F;{struct _tuple0 _T20=*_T1E;_T7= _T20.f0;_T1F= (void*)_T7;}{void*x=_T1F;_T8= N;_T9= x;_TA= (long)0U;_TB= (void*)_TA;
N= Cyc_Dict_insert(_T8,_T9,_TB);}}_TC= e;
# 396
e= _TC->tl;goto _TL80;_TL7F:;}{
# 400
struct Cyc_List_List*e=edges;_TL84: _TD= e;_TE= (unsigned long long)_TD;if(_TE)goto _TL82;else{goto _TL83;}
_TL82: _TF= e;_T10= _TF->hd;{struct _tuple0*_T1E=(struct _tuple0*)_T10;void*_T1F;{struct _tuple0 _T20=*_T1E;_T11= _T20.f0;_T1F= (void*)_T11;}{void*x=_T1F;_T12= Cyc_Dict_lookup(N,x);_T13= (long)_T12;_T14= (unsigned)_T13;
if(_T14!=0U)goto _TL85;_T15= input;_T16= & output;_T17= (struct Cyc_Dict_Dict*)_T16;_T18= & N;_T19= (struct Cyc_Dict_Dict*)_T18;_T1A= & S;_T1B= x;
Cyc_Graph_traverse(_T15,_T17,_T19,_T1A,_T1B,1U);goto _TL86;_TL85: _TL86:;}}_T1C= e;
# 400
e= _T1C->tl;goto _TL84;_TL83:;}_T1D= output;
# 405
return _T1D;}}}}
# 409
static void Cyc_Graph_tsort0(struct Cyc_Dict_Dict input,struct Cyc_List_List**output,struct Cyc_Dict_Dict*N,struct Cyc_List_List**S,void*x,unsigned k){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;void*_T6;unsigned _T7;long _T8;void*_T9;long _TA;struct Cyc_Dict_Dict*_TB;struct Cyc_Dict_Dict _TC;void*_TD;void*_TE;long _TF;unsigned _T10;struct Cyc_Dict_Dict _T11;struct Cyc_List_List**_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_List_List**_T14;void*_T15;unsigned _T16;struct Cyc_Dict_Dict*_T17;struct Cyc_Dict_Dict _T18;void*_T19;void*_T1A;long _T1B;unsigned _T1C;struct Cyc_Dict_Dict*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;void*_T20;long _T21;unsigned _T22;struct Cyc_Dict_Dict*_T23;struct Cyc_Dict_Dict*_T24;struct Cyc_Dict_Dict _T25;void*_T26;unsigned _T27;long _T28;void*_T29;struct Cyc_Dict_Dict*_T2A;struct Cyc_Dict_Dict _T2B;void*_T2C;void*_T2D;long _T2E;unsigned _T2F;unsigned _T30;struct Cyc_Dict_Dict _T31;const struct _CycFn*_T32;struct Cyc_List_List**_T33;struct Cyc_List_List*_T34;unsigned long long _T35;struct Cyc_List_List*_T36;int _T37;void(*_T38)(void);void*(*_T39)(const struct _CycFn*self,void*,void*);void*_T3A;long _T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List**_T3D;struct Cyc_List_List*_T3E;unsigned long long _T3F;struct Cyc_List_List**_T40;struct Cyc_List_List*_T41;struct Cyc_Dict_Dict*_T42;struct Cyc_Dict_Dict*_T43;struct Cyc_Dict_Dict _T44;void*_T45;long _T46;void*_T47;struct Cyc_List_List**_T48;struct Cyc_List_List*_T49;struct Cyc_List_List**_T4A;int _T4B;void(*_T4C)(void);void*(*_T4D)(const struct _CycFn*self,void*,void*);void*_T4E;long _T4F;struct Cyc_List_List**_T50;struct Cyc_List_List**_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List**_T54;struct Cyc_List_List**_T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;_T0= S;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
# 412
_T58->hd= x;_T2= S;_T58->tl= *_T2;_T1= (struct Cyc_List_List*)_T58;}*_T0= _T1;_T3= N;_T4= N;_T5= *_T4;_T6= x;_T7= k;_T8= (long)_T7;_T9= (void*)_T8;
({__typeof__(Cyc_Dict_insert(_T5,_T6,_T9))_T58=Cyc_Dict_insert(_T5,_T6,_T9);*_T3= _T58;});{
struct Cyc_Set_Set*targets=Cyc_Graph_get_targets(input,x);_TL8A: _TA= Cyc_Set_is_empty(targets);if(_TA)goto _TL89;else{goto _TL88;}
_TL88:{void*y=Cyc_Set_choose(targets);
targets= Cyc_Set_delete(targets,y);_TB= N;_TC= *_TB;_TD= y;_TE= Cyc_Dict_lookup(_TC,_TD);_TF= (long)_TE;_T10= (unsigned)_TF;
if(_T10!=0U)goto _TL8B;_T11= input;_T12= output;_T13= N;_T14= S;_T15= y;_T16= k + 1U;
Cyc_Graph_tsort0(_T11,_T12,_T13,_T14,_T15,_T16);goto _TL8C;_TL8B: _TL8C: _T17= N;_T18= *_T17;_T19= y;_T1A= Cyc_Dict_lookup(_T18,_T19);_T1B= (long)_T1A;{
unsigned Ny=(unsigned)_T1B;_T1C= Ny;_T1D= N;_T1E= *_T1D;_T1F= x;_T20= Cyc_Dict_lookup(_T1E,_T1F);_T21= (long)_T20;_T22= (unsigned)_T21;
if(_T1C >= _T22)goto _TL8D;_T23= N;_T24= N;_T25= *_T24;_T26= x;_T27= Ny;_T28= (long)_T27;_T29= (void*)_T28;
({__typeof__(Cyc_Dict_insert(_T25,_T26,_T29))_T58=Cyc_Dict_insert(_T25,_T26,_T29);*_T23= _T58;});goto _TL8E;_TL8D: _TL8E:;}}goto _TL8A;_TL89:;}_T2A= N;_T2B= *_T2A;_T2C= x;_T2D= Cyc_Dict_lookup(_T2B,_T2C);_T2E= (long)_T2D;_T2F= (unsigned)_T2E;_T30= k;
# 423
if(_T2F!=_T30)goto _TL8F;_T31= input;{
const struct _CycFn*cmp=_T31.rel;_T32= cmp;{
struct Cyc_Set_Set*component=Cyc_Set_empty(_T32);_T33= S;{
struct Cyc_List_List*s=*_T33;_TL94: _T34= s;_T35= (unsigned long long)_T34;if(_T35)goto _TL92;else{goto _TL93;}
_TL92: _T36= s;{void*top=_T36->hd;
component= Cyc_Set_insert(component,top);{const struct _CycFn*_T58=cmp;_T38= _T58->call;_T39= (void*(*)(const struct _CycFn*self,void*,void*))_T38;_T3A= _T39(_T58,top,x);_T3B= (long)_T3A;_T37= (int)_T3B;}
if(_T37!=0)goto _TL95;goto _TL93;_TL95:;}_T3C= s;
# 426
s= _T3C->tl;goto _TL94;_TL93:;}
# 432
_TL9A: _T3D= S;_T3E= *_T3D;_T3F= (unsigned long long)_T3E;if(_T3F)goto _TL98;else{goto _TL99;}
_TL98: _T40= S;_T41= *_T40;{void*top=_T41->hd;_T42= N;_T43= N;_T44= *_T43;_T45= top;_T46= (long)4294967295U;_T47= (void*)_T46;
({__typeof__(Cyc_Dict_insert(_T44,_T45,_T47))_T58=Cyc_Dict_insert(_T44,_T45,_T47);*_T42= _T58;});_T48= output;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= top;_T4A= output;_T58->tl= *_T4A;_T49= (struct Cyc_List_List*)_T58;}*_T48= _T49;{const struct _CycFn*_T58=cmp;_T4C= _T58->call;_T4D= (void*(*)(const struct _CycFn*self,void*,void*))_T4C;_T4E= _T4D(_T58,top,x);_T4F= (long)_T4E;_T4B= (int)_T4F;}
if(_T4B!=0)goto _TL9B;_T50= S;_T51= S;_T52= *_T51;_T53= 
_check_null(_T52);*_T50= _T53->tl;goto _TL99;_TL9B:;}_T54= S;_T55= S;_T56= *_T55;_T57= 
# 432
_check_null(_T56);*_T54= _T57->tl;goto _TL9A;_TL99:;}}goto _TL90;_TL8F: _TL90:;}
# 443
struct Cyc_List_List*Cyc_Graph_tsort(struct Cyc_Dict_Dict input){struct Cyc_Dict_Dict _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;unsigned long long _T3;struct Cyc_List_List*_T4;void*_T5;void*_T6;struct Cyc_Dict_Dict _T7;void*_T8;long _T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;unsigned long long _TD;struct Cyc_List_List*_TE;void*_TF;void*_T10;void*_T11;long _T12;unsigned _T13;struct Cyc_Dict_Dict _T14;struct Cyc_List_List**_T15;struct Cyc_Dict_Dict*_T16;struct Cyc_Dict_Dict*_T17;struct Cyc_List_List**_T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;_T0= input;{
const struct _CycFn*cmp=_T0.rel;
struct Cyc_List_List*edges=Cyc_Dict_to_list(input);
struct Cyc_List_List*output=0;
struct Cyc_List_List*S=0;_T1= cmp;{
struct Cyc_Dict_Dict N=Cyc_Dict_empty(_T1);{
struct Cyc_List_List*e=edges;_TLA0: _T2= e;_T3= (unsigned long long)_T2;if(_T3)goto _TL9E;else{goto _TL9F;}
_TL9E: _T4= e;_T5= _T4->hd;{struct _tuple0*_T1C=(struct _tuple0*)_T5;void*_T1D;{struct _tuple0 _T1E=*_T1C;_T6= _T1E.f0;_T1D= (void*)_T6;}{void*x=_T1D;_T7= N;_T8= x;_T9= (long)0U;_TA= (void*)_T9;
N= Cyc_Dict_insert(_T7,_T8,_TA);}}_TB= e;
# 449
e= _TB->tl;goto _TLA0;_TL9F:;}{
# 453
struct Cyc_List_List*e=edges;_TLA4: _TC= e;_TD= (unsigned long long)_TC;if(_TD)goto _TLA2;else{goto _TLA3;}
_TLA2: _TE= e;_TF= _TE->hd;{struct _tuple0*_T1C=(struct _tuple0*)_TF;void*_T1D;{struct _tuple0 _T1E=*_T1C;_T10= _T1E.f0;_T1D= (void*)_T10;}{void*x=_T1D;_T11= Cyc_Dict_lookup(N,x);_T12= (long)_T11;_T13= (unsigned)_T12;
if(_T13!=0U)goto _TLA5;_T14= input;_T15= & output;_T16= & N;_T17= (struct Cyc_Dict_Dict*)_T16;_T18= & S;_T19= x;
Cyc_Graph_tsort0(_T14,_T15,_T17,_T18,_T19,1U);goto _TLA6;_TLA5: _TLA6:;}}_T1A= e;
# 453
e= _T1A->tl;goto _TLA4;_TLA3:;}_T1B= output;
# 458
return _T1B;}}}
