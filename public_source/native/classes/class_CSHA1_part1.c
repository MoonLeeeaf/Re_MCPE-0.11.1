// ===== _ZN5CSHA15ResetEv @ 0x335c10 =====
_DWORD *__fastcall CSHA1::Reset(_DWORD *this)
{
  *(this + 1) = 1732584193;
  *(this + 2) = -271733879;
  *(this + 3) = -1732584194;
  *(this + 4) = 271733878;
  *(this + 5) = -1009589776;
  *(this + 6) = 0;
  *(this + 7) = 0;
  return this;
}


// ===== _ZN5CSHA1C1Ev @ 0x335c3c =====
// Alternative name is '_ZN5CSHA1C2Ev'
void __fastcall CSHA1::CSHA1(CSHA1 *this)
{
  *(_DWORD *)this = &off_47F050;
  CSHA1::Reset(this);
}


// ===== _ZN5CSHA1D1Ev @ 0x335c5c =====
// Alternative name is '_ZN5CSHA1D2Ev'
void __fastcall CSHA1::~CSHA1(CSHA1 *this)
{
  *(_DWORD *)this = &off_47F050;
  CSHA1::Reset(this);
}


// ===== _ZN5CSHA1D0Ev @ 0x335c7c =====
void __fastcall CSHA1::~CSHA1(CSHA1 *this)
{
  CSHA1::~CSHA1(this);
  operator delete(this);
}


// ===== _ZN5CSHA19TransformEPjPKh @ 0x335c90 =====
int __fastcall CSHA1::Transform(CSHA1 *this, unsigned int *a2, const unsigned __int8 *a3)
{
  _DWORD *v3; // r3
  const unsigned __int8 *v4; // r1
  int v5; // t1
  int v6; // r11
  unsigned int v7; // r2
  unsigned int v8; // r3
  unsigned int v9; // r1
  int v10; // r12
  unsigned int v11; // r4
  int v12; // r3
  int v13; // r8
  int v14; // r5
  unsigned int v15; // r1
  int v16; // r7
  int v17; // r4
  unsigned int v18; // r2
  int v19; // r7
  int v20; // r9
  unsigned int v21; // r2
  int v22; // r1
  int v23; // r3
  int v24; // r7
  int v25; // r10
  int v26; // r3
  int v27; // r2
  int v28; // r5
  int v29; // r4
  int v30; // r5
  int v31; // r3
  int v32; // r1
  int v33; // r4
  int v34; // r5
  int v35; // r2
  int v36; // r1
  int v37; // r4
  int v38; // r3
  int v39; // r2
  int v40; // r1
  int v41; // r5
  int v42; // r3
  int v43; // r2
  int v44; // r4
  int v45; // r5
  int v46; // r3
  int v47; // r1
  int v48; // r4
  int v49; // r5
  int v50; // r2
  int v51; // r1
  int v52; // r4
  int v53; // r3
  int v54; // r2
  int v55; // r1
  int v56; // r5
  int v57; // r3
  int v58; // r2
  int v59; // r4
  int v60; // r5
  int v61; // r3
  int v62; // t2
  int v63; // r1
  int v64; // r4
  int v65; // r5
  int v66; // r1
  int v67; // r11
  int v68; // r2
  int v69; // r4
  int v70; // r2
  int v71; // r7
  int v72; // r1
  int v73; // r12
  int v74; // r3
  int v75; // r2
  int v76; // r6
  int v77; // r8
  int v78; // r5
  int v79; // r7
  int v80; // r12
  int v81; // r4
  int v82; // r7
  int v83; // r8
  int v84; // r9
  int v85; // r1
  int v86; // r12
  int v87; // r2
  int v88; // r10
  int v89; // r9
  int v90; // r10
  int v91; // r3
  int v92; // r8
  int v93; // r12
  int v94; // r8
  int v95; // r11
  int v96; // r10
  int v97; // r11
  int v98; // r8
  int v99; // r9
  int v100; // r12
  int v101; // r10
  int v102; // r9
  int v103; // r10
  int v104; // r8
  int v105; // r12
  int v106; // r8
  int v107; // r11
  int v108; // r10
  int v109; // r7
  int v110; // r11
  int v111; // r8
  int v112; // r9
  int v113; // r11
  int v114; // r7
  int v115; // r12
  int v116; // r11
  int v117; // r9
  int v118; // r10
  int v119; // r11
  int v120; // r12
  int v121; // r8
  int v122; // r7
  int v123; // r10
  int v124; // r7
  int v125; // r9
  int v126; // r8
  int v127; // r5
  int v128; // r9
  int v129; // r7
  int v130; // r4
  int v131; // r12
  int v132; // r9
  int v133; // r1
  int v134; // r10
  int v135; // r12
  int v136; // r7
  int v137; // r8
  int v138; // r10
  int v139; // r7
  int v140; // r9
  int v141; // r8
  int v142; // r9
  int v143; // r12
  int v144; // r7
  int v145; // r11
  int v146; // r10
  int v147; // r12
  int v148; // r9
  int v149; // r10
  int v150; // r8
  int v151; // r12
  int v152; // r8
  int v153; // r6
  int v154; // r10
  int v155; // r2
  int v156; // r3
  int v157; // r8
  int v158; // r9
  int v159; // r12
  int v160; // r6
  int v161; // r12
  int v162; // r10
  int v163; // r9
  int v164; // r10
  int v165; // r7
  int v166; // r12
  int v167; // r7
  int v168; // r6
  int v169; // r10
  int v170; // r3
  int v171; // r6
  int v172; // r5
  int v173; // r7
  int v174; // r5
  int v175; // r3
  int v176; // r5
  int v177; // r9
  int v178; // r4
  int v179; // r6
  int v180; // r4
  int v181; // r3
  int v182; // r4
  int v183; // r1
  int v184; // r5
  int v185; // r1
  int v186; // r2
  int v187; // r4
  int v188; // r10
  int v189; // r2
  int v190; // r6
  int v191; // r1
  int v192; // r11
  int v193; // r6
  int v194; // r8
  int v195; // r2
  int v196; // r8
  int v197; // r3
  int v198; // r6
  int v199; // r3
  int v200; // r7
  int v201; // r8
  int v202; // r7
  int v203; // r1
  int v204; // r5
  int v205; // r3
  int v206; // r5
  int v207; // r4
  int v208; // r7
  int v209; // r2
  int v210; // r4
  int v211; // r5
  int v212; // r6
  int v213; // r1
  int v214; // r4
  int v215; // r2
  int v216; // r12
  int v217; // r1
  int v218; // r12
  int v219; // r6
  int v220; // r2
  int v221; // r6
  int v222; // r3
  int v223; // r12
  int v224; // r4
  int v225; // r5
  int v226; // r3
  int v227; // r6
  int v228; // r7
  int v229; // r1
  int v230; // r5
  int v231; // r2
  int v232; // r8
  int v233; // r7
  int v234; // r8
  int v235; // r6
  int v236; // r12
  int v237; // r8
  int v238; // r9
  int v239; // r3
  int v240; // r7
  int v241; // r10
  int v242; // r11
  int v243; // r9
  int v244; // r5
  int v245; // r8
  int v246; // r7
  int v247; // r8
  int v248; // r11
  int v249; // r5
  int v250; // r6
  int v251; // r1
  int v252; // r11
  int v253; // r8
  int v254; // r10
  int v255; // r2
  int v256; // r9
  int v257; // r6
  int v258; // r7
  int v259; // t2
  int v260; // r12
  int v261; // r9
  int v262; // r5
  int v263; // t2
  int v264; // r8
  int v265; // r7
  int v266; // r8
  int v267; // t2
  int result; // r0
  unsigned int v269; // r3
  unsigned int v270; // r7
  unsigned int v271; // r3
  int v272; // [sp+4h] [bp-48h]
  int v273; // [sp+4h] [bp-48h]
  int v274; // [sp+4h] [bp-48h]
  int v275; // [sp+4h] [bp-48h]
  int v276; // [sp+8h] [bp-44h]
  int v277; // [sp+8h] [bp-44h]
  int v278; // [sp+8h] [bp-44h]
  int v279; // [sp+8h] [bp-44h]
  int v280; // [sp+8h] [bp-44h]
  int v281; // [sp+Ch] [bp-40h]
  int v282; // [sp+Ch] [bp-40h]
  int v283; // [sp+Ch] [bp-40h]
  int v284; // [sp+10h] [bp-3Ch]
  int v285; // [sp+10h] [bp-3Ch]
  int v286; // [sp+10h] [bp-3Ch]
  int v287; // [sp+10h] [bp-3Ch]
  int v288; // [sp+14h] [bp-38h]
  int v289; // [sp+14h] [bp-38h]
  int v290; // [sp+14h] [bp-38h]
  int v291; // [sp+18h] [bp-34h]
  int v292; // [sp+18h] [bp-34h]
  int v293; // [sp+18h] [bp-34h]
  int v294; // [sp+18h] [bp-34h]
  int v295; // [sp+1Ch] [bp-30h]
  int v296; // [sp+1Ch] [bp-30h]
  int v297; // [sp+1Ch] [bp-30h]
  int v298; // [sp+1Ch] [bp-30h]
  int v299; // [sp+20h] [bp-2Ch]
  int v300; // [sp+20h] [bp-2Ch]
  int v301; // [sp+20h] [bp-2Ch]
  int v302; // [sp+20h] [bp-2Ch]
  int v303; // [sp+24h] [bp-28h]
  int v304; // [sp+24h] [bp-28h]
  int v305; // [sp+24h] [bp-28h]
  int v306; // [sp+28h] [bp-24h]
  int v307; // [sp+28h] [bp-24h]
  int v308; // [sp+28h] [bp-24h]
  int v309; // [sp+2Ch] [bp-20h]
  int v310; // [sp+2Ch] [bp-20h]
  int v311; // [sp+2Ch] [bp-20h]
  int v312; // [sp+2Ch] [bp-20h]
  int v314; // [sp+34h] [bp-18h]
  int v315; // [sp+34h] [bp-18h]
  int v316; // [sp+34h] [bp-18h]
  int v317; // [sp+38h] [bp-14h]
  int v318; // [sp+38h] [bp-14h]
  int v319; // [sp+38h] [bp-14h]
  int v320; // [sp+3Ch] [bp-10h]
  int v321; // [sp+3Ch] [bp-10h]
  int v322; // [sp+40h] [bp-Ch]
  int v323; // [sp+44h] [bp-8h]

  v3 = (_DWORD *)((char *)this + 116);
  v4 = a3 + 64;
  do
  {
    v5 = *(_DWORD *)a3;
    a3 += 4;
    *v3++ = v5;
  }
  while ( a3 != v4 );
  v6 = *((_DWORD *)this + 29);
  v7 = a2[2];
  v8 = a2[1];
  v9 = a2[3];
  v10 = *((_DWORD *)this + 31);
  v11 = v6 + 1518500249 + a2[4] + __ROR4__(*a2, 27) + ((v9 ^ v7) & v8 ^ v9);
  v12 = __ROR4__(v8, 2);
  v13 = *((_DWORD *)this + 32);
  v14 = __ROR4__(*a2, 2);
  v15 = v9 + *((_DWORD *)this + 30) + 1518500249 + ((v12 ^ v7) & *a2 ^ v7) + __ROR4__(v11, 27);
  v16 = (v14 ^ v12) & v11 ^ v12;
  v17 = __ROR4__(v11, 2);
  v18 = v7 + v10 + 1518500249 + v16;
  v19 = (v17 ^ v14) & v15;
  v20 = *((_DWORD *)this + 33);
  v21 = v18 + __ROR4__(v15, 27);
  v22 = __ROR4__(v15, 2);
  v23 = v12 + v13 + 1518500249 + (v19 ^ v14);
  v24 = (v22 ^ v17) & v21;
  v25 = *((_DWORD *)this + 34);
  v26 = v23 + __ROR4__(v21, 27);
  v27 = __ROR4__(v21, 2);
  v28 = v14 + v20 + 1518500249 + (v24 ^ v17);
  v29 = v17 + v25 + 1518500249 + ((v27 ^ v22) & v26 ^ v22);
  v30 = v28 + __ROR4__(v26, 27);
  v31 = __ROR4__(v26, 2);
  v32 = v22 + *((_DWORD *)this + 35) + 1518500249 + ((v31 ^ v27) & v30 ^ v27);
  v33 = v29 + __ROR4__(v30, 27);
  v34 = __ROR4__(v30, 2);
  v35 = v27 + *((_DWORD *)this + 36) + 1518500249 + ((v34 ^ v31) & v33 ^ v31);
  v36 = v32 + __ROR4__(v33, 27);
  v37 = __ROR4__(v33, 2);
  v38 = v31 + *((_DWORD *)this + 37) + 1518500249 + ((v37 ^ v34) & v36 ^ v34);
  v39 = v35 + __ROR4__(v36, 27);
  v40 = __ROR4__(v36, 2);
  v41 = v34 + *((_DWORD *)this + 38) + 1518500249 + ((v40 ^ v37) & v39 ^ v37);
  v42 = v38 + __ROR4__(v39, 27);
  v43 = __ROR4__(v39, 2);
  v44 = v37 + *((_DWORD *)this + 39) + 1518500249 + ((v43 ^ v40) & v42 ^ v40);
  v45 = v41 + __ROR4__(v42, 27);
  v46 = __ROR4__(v42, 2);
  v47 = v40 + *((_DWORD *)this + 40) + 1518500249 + ((v46 ^ v43) & v45 ^ v43);
  v48 = v44 + __ROR4__(v45, 27);
  v49 = __ROR4__(v45, 2);
  v50 = v43 + *((_DWORD *)this + 41) + 1518500249 + ((v49 ^ v46) & v48 ^ v46);
  v51 = v47 + __ROR4__(v48, 27);
  v52 = __ROR4__(v48, 2);
  v53 = v46 + *((_DWORD *)this + 42) + 1518500249 + ((v52 ^ v49) & v51 ^ v49);
  v54 = v50 + __ROR4__(v51, 27);
  v55 = __ROR4__(v51, 2);
  v56 = v49 + *((_DWORD *)this + 43) + 1518500249 + ((v55 ^ v52) & v54 ^ v52);
  v57 = v53 + __ROR4__(v54, 27);
  v58 = __ROR4__(v54, 2);
  v59 = v52 + *((_DWORD *)this + 44) + 1518500249 + ((v58 ^ v55) & v57 ^ v55);
  v60 = v56 + __ROR4__(v57, 27);
  v61 = __ROR4__(v57, 2);
  v62 = __ROR4__(v10 ^ v6 ^ *((_DWORD *)this + 37) ^ *((_DWORD *)this + 42), 31);
  v63 = v55 + v62 + 1518500249 + ((v61 ^ v58) & v60 ^ v58);
  v64 = v59 + __ROR4__(v60, 27);
  v65 = __ROR4__(v60, 2);
  v66 = v63 + __ROR4__(v64, 27);
  v67 = __ROR4__(v13 ^ *((_DWORD *)this + 30) ^ *((_DWORD *)this + 38) ^ *((_DWORD *)this + 43), 31);
  v68 = v58 + v67 + 1518500249 + ((v65 ^ v61) & v64 ^ v61);
  v69 = __ROR4__(v64, 2);
  v272 = v67;
  v70 = v68 + __ROR4__(v66, 27);
  v71 = (v69 ^ v65) & v66;
  v72 = __ROR4__(v66, 2);
  v291 = __ROR4__(v20 ^ v10 ^ *((_DWORD *)this + 39) ^ *((_DWORD *)this + 44), 31);
  v73 = (v72 ^ v69) & v70 ^ v69;
  v74 = v61 + v291 + 1518500249 + (v71 ^ v65) + __ROR4__(v70, 27);
  v75 = __ROR4__(v70, 2);
  v309 = __ROR4__(v25 ^ v13 ^ *((_DWORD *)this + 40) ^ v62, 31);
  v76 = __ROR4__(v74, 2);
  v77 = v65 + v309 + 1518500249 + v73 + __ROR4__(v74, 27);
  v78 = __ROR4__(*((_DWORD *)this + 35) ^ v20 ^ *((_DWORD *)this + 41) ^ v67, 31);
  v79 = v78 + 1859775393 + v69 + (v75 ^ v72 ^ v74);
  v80 = v76 ^ v75 ^ v77;
  v81 = __ROR4__(*((_DWORD *)this + 36) ^ v25 ^ *((_DWORD *)this + 42) ^ v291, 31);
  v82 = v79 + __ROR4__(v77, 27);
  v83 = __ROR4__(v77, 2);
  v84 = v81 + 1859775393 + v72 + v80 + __ROR4__(v82, 27);
  v85 = __ROR4__(*((_DWORD *)this + 37) ^ *((_DWORD *)this + 35) ^ *((_DWORD *)this + 43) ^ v309, 31);
  v276 = __ROR4__(v82, 2);
  v86 = v85 + 1859775393 + v75 + (v83 ^ v76 ^ v82) + __ROR4__(v84, 27);
  v87 = __ROR4__(*((_DWORD *)this + 38) ^ *((_DWORD *)this + 36) ^ *((_DWORD *)this + 44) ^ v78, 31);
  v88 = v87 + 1859775393 + v76 + (v276 ^ v83 ^ v84);
  v89 = __ROR4__(v84, 2);
  v90 = v88 + __ROR4__(v86, 27);
  v91 = __ROR4__(*((_DWORD *)this + 39) ^ *((_DWORD *)this + 37) ^ v62 ^ v81, 31);
  v92 = v83 + v91 + 1859775393 + (v89 ^ v276 ^ v86);
  v93 = __ROR4__(v86, 2);
  v94 = v92 + __ROR4__(v90, 27);
  v295 = __ROR4__(*((_DWORD *)this + 40) ^ *((_DWORD *)this + 38) ^ v67 ^ v85, 31);
  v95 = v93 ^ v89 ^ v90;
  v96 = __ROR4__(v90, 2);
  v277 = v276 + v295 + 1859775393 + v95 + __ROR4__(v94, 27);
  v299 = __ROR4__(*((_DWORD *)this + 41) ^ *((_DWORD *)this + 39) ^ v291 ^ v87, 31);
  v97 = v96 ^ v93 ^ v94;
  v98 = __ROR4__(v94, 2);
  v99 = v89 + v299 + 1859775393 + v97 + __ROR4__(v277, 27);
  v303 = __ROR4__(*((_DWORD *)this + 42) ^ *((_DWORD *)this + 40) ^ v309 ^ v91, 31);
  v284 = __ROR4__(v277, 2);
  v100 = v93 + v303 + 1859775393 + (v98 ^ v96 ^ v277) + __ROR4__(v99, 27);
  v306 = __ROR4__(*((_DWORD *)this + 43) ^ *((_DWORD *)this + 41) ^ v78 ^ v295, 31);
  v101 = v96 + v306 + 1859775393 + (v284 ^ v98 ^ v99);
  v102 = __ROR4__(v99, 2);
  v103 = v101 + __ROR4__(v100, 27);
  v278 = __ROR4__(*((_DWORD *)this + 44) ^ *((_DWORD *)this + 42) ^ v81 ^ v299, 31);
  v104 = v98 + v278 + 1859775393 + (v102 ^ v284 ^ v100);
  v105 = __ROR4__(v100, 2);
  v106 = v104 + __ROR4__(v103, 27);
  v281 = __ROR4__(v62 ^ *((_DWORD *)this + 43) ^ v85 ^ v303, 31);
  v107 = v105 ^ v102 ^ v103;
  v108 = __ROR4__(v103, 2);
  v109 = v284 + v281 + 1859775393 + v107 + __ROR4__(v106, 27);
  v285 = __ROR4__(v272 ^ *((_DWORD *)this + 44) ^ v87 ^ v306, 31);
  v110 = v108 ^ v105 ^ v106;
  v111 = __ROR4__(v106, 2);
  v112 = v102 + v285 + 1859775393 + v110 + __ROR4__(v109, 27);
  v288 = __ROR4__(v291 ^ v62 ^ v91 ^ v278, 31);
  v113 = v111 ^ v108 ^ v109;
  v114 = __ROR4__(v109, 2);
  v115 = v105 + v288 + 1859775393 + v113 + __ROR4__(v112, 27);
  v273 = __ROR4__(v309 ^ v272 ^ v295 ^ v281, 31);
  v116 = v114 ^ v111 ^ v112;
  v117 = __ROR4__(v112, 2);
  v118 = v108 + v273 + 1859775393 + v116 + __ROR4__(v115, 27);
  v292 = __ROR4__(v78 ^ v291 ^ v299 ^ v285, 31);
  v119 = v117 ^ v114 ^ v115;
  v120 = __ROR4__(v115, 2);
  v121 = v111 + v292 + 1859775393 + v119 + __ROR4__(v118, 27);
  v310 = __ROR4__(v81 ^ v309 ^ v303 ^ v288, 31);
  v122 = v114 + v310 + 1859775393 + (v120 ^ v117 ^ v118);
  v123 = __ROR4__(v118, 2);
  v124 = v122 + __ROR4__(v121, 27);
  v314 = __ROR4__(v78 ^ v85 ^ v306 ^ v273, 31);
  v125 = v117 + v314 + 1859775393 + (v123 ^ v120 ^ v121);
  v126 = __ROR4__(v121, 2);
  v317 = __ROR4__(v81 ^ v87 ^ v278 ^ v292, 31);
  v127 = v126 ^ v123 ^ v124;
  v128 = v125 + __ROR4__(v124, 27);
  v129 = __ROR4__(v124, 2);
  v320 = __ROR4__(v85 ^ v91 ^ v281 ^ v310, 31);
  v130 = v129 ^ v126 ^ v128;
  v131 = v120 + v317 + 1859775393 + v127 + __ROR4__(v128, 27);
  v132 = __ROR4__(v128, 2);
  v322 = __ROR4__(v87 ^ v295 ^ v285 ^ v314, 31);
  v133 = v132 ^ v129 ^ v131;
  v323 = __ROR4__(v91 ^ v299 ^ v288 ^ v317, 31);
  v134 = v123 + v320 + 1859775393 + v130 + __ROR4__(v131, 27);
  v135 = __ROR4__(v131, 2);
  v136 = v129 + v323 - 1894007588 + (v134 & v135 | (v134 | v135) & v132);
  v137 = v126 + v322 + 1859775393 + v133 + __ROR4__(v134, 27);
  v138 = __ROR4__(v134, 2);
  v139 = v136 + __ROR4__(v137, 27);
  v296 = __ROR4__(v303 ^ v295 ^ v273 ^ v320, 31);
  v140 = v132 + v296 - 1894007588 + (v137 & v138 | (v137 | v138) & v135);
  v141 = __ROR4__(v137, 2);
  v300 = __ROR4__(v306 ^ v299 ^ v292 ^ v322, 31);
  v142 = v140 + __ROR4__(v139, 27);
  v143 = v135 + v300 - 1894007588 + (v139 & v141 | (v139 | v141) & v138);
  v144 = __ROR4__(v139, 2);
  v145 = __ROR4__(v278 ^ v303 ^ v310 ^ v323, 31);
  v146 = v138 + v145 - 1894007588 + (v142 & v144 | (v142 | v144) & v141);
  v147 = v143 + __ROR4__(v142, 27);
  v148 = __ROR4__(v142, 2);
  v304 = v145;
  v149 = v146 + __ROR4__(v147, 27);
  v307 = __ROR4__(v281 ^ v306 ^ v314 ^ v296, 31);
  v150 = v141 + v307 - 1894007588 + (v147 & v148 | (v147 | v148) & v144);
  v151 = __ROR4__(v147, 2);
  v152 = v150 + __ROR4__(v149, 27);
  v279 = __ROR4__(v285 ^ v278 ^ v317 ^ v300, 31);
  v153 = v144 + v279 - 1894007588 + (v149 & v151 | (v149 | v151) & v148) + __ROR4__(v152, 27);
  v154 = __ROR4__(v149, 2);
  v282 = __ROR4__(v288 ^ v281 ^ v320 ^ v145, 31);
  v155 = (v152 | v154) & v151;
  v156 = v152 & v154;
  v157 = __ROR4__(v152, 2);
  v158 = v148 + v282 - 1894007588 + (v156 | v155) + __ROR4__(v153, 27);
  v286 = __ROR4__(v273 ^ v285 ^ v322 ^ v307, 31);
  v159 = v151 + v286 - 1894007588 + (v153 & v157 | (v153 | v157) & v154);
  v160 = __ROR4__(v153, 2);
  v161 = v159 + __ROR4__(v158, 27);
  v289 = __ROR4__(v292 ^ v288 ^ v323 ^ v279, 31);
  v162 = v154 + v289 - 1894007588 + (v158 & v160 | (v158 | v160) & v157);
  v163 = __ROR4__(v158, 2);
  v164 = v162 + __ROR4__(v161, 27);
  v274 = __ROR4__(v310 ^ v273 ^ v296 ^ v282, 31);
  v165 = ((v161 | v163) & v160 | v161 & v163) + v157 + v274 - 1894007588;
  v166 = __ROR4__(v161, 2);
  v167 = v165 + __ROR4__(v164, 27);
  v293 = __ROR4__(v314 ^ v292 ^ v300 ^ v286, 31);
  v168 = v160 + v293 - 1894007588 + (v164 & v166 | (v164 | v166) & v163);
  v169 = __ROR4__(v164, 2);
  v170 = v167 & v169;
  v171 = v168 + __ROR4__(v167, 27);
  v311 = __ROR4__(v317 ^ v310 ^ v145 ^ v289, 31);
  v172 = (v167 | v169) & v166;
  v173 = __ROR4__(v167, 2);
  v174 = v172 | v170;
  v175 = v171 & v173;
  v176 = v174 + v163 + v311 - 1894007588 + __ROR4__(v171, 27);
  v177 = __ROR4__(v320 ^ v314 ^ v307 ^ v274, 31);
  v178 = (v171 | v173) & v169;
  v179 = __ROR4__(v171, 2);
  v180 = (v178 | v175) + v166 + v177 - 1894007588;
  v181 = v176 & v179;
  v182 = v180 + __ROR4__(v176, 27);
  v315 = __ROR4__(v322 ^ v317 ^ v279 ^ v293, 31);
  v183 = (v176 | v179) & v173;
  v184 = __ROR4__(v176, 2);
  v185 = (v183 | v181) + v169 + v315 - 1894007588 + __ROR4__(v182, 27);
  v318 = __ROR4__(v323 ^ v320 ^ v282 ^ v311, 31);
  v186 = (v182 | v184) & v179 | v182 & v184;
  v187 = __ROR4__(v182, 2);
  v188 = __ROR4__(v296 ^ v322 ^ v286 ^ v177, 31);
  v189 = v186 + v173 + v318 - 1894007588 + __ROR4__(v185, 27);
  v190 = (v185 & v187 | (v185 | v187) & v184) + v188 - 1894007588 + v179;
  v191 = __ROR4__(v185, 2);
  v192 = __ROR4__(v300 ^ v323 ^ v289 ^ v315, 31);
  v193 = v190 + __ROR4__(v189, 27);
  v194 = ((v189 | v191) & v187 | v189 & v191) + v192 - 1894007588 + v184;
  v195 = __ROR4__(v189, 2);
  v196 = v194 + __ROR4__(v193, 27);
  v297 = __ROR4__(v304 ^ v296 ^ v274 ^ v318, 31);
  v197 = (v193 & v195 | (v193 | v195) & v191) + v187 + v297 - 1894007588;
  v198 = __ROR4__(v193, 2);
  v199 = v197 + __ROR4__(v196, 27);
  v301 = __ROR4__(v307 ^ v300 ^ v293 ^ v188, 31);
  v200 = ((v196 | v198) & v195 | v196 & v198) + v191 + v301 - 1894007588;
  v201 = __ROR4__(v196, 2);
  v202 = v200 + __ROR4__(v199, 27);
  v305 = __ROR4__(v279 ^ v304 ^ v311 ^ v192, 31);
  v203 = v199 & v201;
  v204 = (v199 | v201) & v198;
  v205 = __ROR4__(v199, 2);
  v206 = (v204 | v203) + v195 + v305 - 1894007588 + __ROR4__(v202, 27);
  v308 = __ROR4__(v282 ^ v307 ^ v177 ^ v297, 31);
  v207 = v308 - 899497514 + v198 + (v205 ^ v201 ^ v202);
  v208 = __ROR4__(v202, 2);
  v209 = v208 ^ v205 ^ v206;
  v280 = __ROR4__(v286 ^ v279 ^ v315 ^ v301, 31);
  v210 = v207 + __ROR4__(v206, 27);
  v211 = __ROR4__(v206, 2);
  v212 = v211 ^ v208 ^ v210;
  v283 = __ROR4__(v289 ^ v282 ^ v318 ^ v305, 31);
  v213 = v280 - 899497514 + v201 + v209 + __ROR4__(v210, 27);
  v214 = __ROR4__(v210, 2);
  v215 = v283 - 899497514 + v205 + v212 + __ROR4__(v213, 27);
  v287 = __ROR4__(v274 ^ v286 ^ v188 ^ v308, 31);
  v216 = v208 + v287 - 899497514 + (v214 ^ v211 ^ v213);
  v217 = __ROR4__(v213, 2);
  v218 = v216 + __ROR4__(v215, 27);
  v290 = __ROR4__(v293 ^ v289 ^ v192 ^ v280, 31);
  *((_DWORD *)this + 29) = v290;
  v219 = v290 - 899497514 + v211 + (v217 ^ v214 ^ v215);
  v220 = __ROR4__(v215, 2);
  v221 = v219 + __ROR4__(v218, 27);
  v275 = __ROR4__(v311 ^ v274 ^ v297 ^ v283, 31);
  *((_DWORD *)this + 30) = v275;
  v222 = v275 - 899497514 + v214 + (v220 ^ v217 ^ v218);
  v223 = __ROR4__(v218, 2);
  v224 = __ROR4__(v177 ^ v293 ^ v301 ^ v287, 31);
  v225 = v223 ^ v220 ^ v221;
  v226 = v222 + __ROR4__(v221, 27);
  v227 = __ROR4__(v221, 2);
  v228 = v224 - 899497514 + v217 + v225 + __ROR4__(v226, 27);
  *((_DWORD *)this + 31) = v224;
  v229 = __ROR4__(v315 ^ v311 ^ v305 ^ v290, 31);
  v321 = __ROR4__(v226, 2);
  *((_DWORD *)this + 32) = v229;
  v230 = v229 - 899497514 + v220 + (v227 ^ v223 ^ v226) + __ROR4__(v228, 27);
  v231 = __ROR4__(v318 ^ v177 ^ v308 ^ v275, 31);
  *((_DWORD *)this + 33) = v231;
  v232 = v231 - 899497514 + v223 + (v321 ^ v227 ^ v228);
  v233 = __ROR4__(v228, 2);
  v234 = v232 + __ROR4__(v230, 27);
  v294 = __ROR4__(v188 ^ v315 ^ v280 ^ v224, 31);
  *((_DWORD *)this + 34) = v294;
  v316 = __ROR4__(v230, 2);
  v235 = v227 + v294 - 899497514 + (v233 ^ v321 ^ v230) + __ROR4__(v234, 27);
  v312 = __ROR4__(v192 ^ v318 ^ v283 ^ v229, 31);
  *((_DWORD *)this + 35) = v312;
  v236 = v316 ^ v233 ^ v234;
  v237 = __ROR4__(v234, 2);
  v238 = v312 - 899497514 + v321 + v236 + __ROR4__(v235, 27);
  v239 = __ROR4__(v297 ^ v188 ^ v287 ^ v231, 31);
  *((_DWORD *)this + 36) = v239;
  v319 = __ROR4__(v235, 2);
  v240 = v233 + v239 - 899497514 + (v237 ^ v316 ^ v235) + __ROR4__(v238, 27);
  v241 = __ROR4__(v301 ^ v192 ^ v290 ^ v294, 31);
  v242 = v319 ^ v237 ^ v238;
  v243 = __ROR4__(v238, 2);
  v244 = v316 + v241 - 899497514 + v242 + __ROR4__(v240, 27);
  *((_DWORD *)this + 37) = v241;
  v298 = __ROR4__(v305 ^ v297 ^ v275 ^ v312, 31);
  *((_DWORD *)this + 38) = v298;
  v245 = v237 + v298 - 899497514 + (v243 ^ v319 ^ v240);
  v246 = __ROR4__(v240, 2);
  v247 = v245 + __ROR4__(v244, 27);
  v302 = __ROR4__(v308 ^ v301 ^ v224 ^ v239, 31);
  *((_DWORD *)this + 39) = v302;
  v248 = v246 ^ v243 ^ v244;
  v249 = __ROR4__(v244, 2);
  v250 = v319 + v302 - 899497514 + v248 + __ROR4__(v247, 27);
  v251 = __ROR4__(v229 ^ v280 ^ v305 ^ v241, 31);
  v252 = v249 ^ v246 ^ v247;
  v253 = __ROR4__(v247, 2);
  v254 = v253 ^ v249 ^ v250;
  v255 = __ROR4__(v283 ^ v308 ^ v231 ^ v298, 31);
  *((_DWORD *)this + 40) = v251;
  v256 = v243 + v251 - 899497514 + v252 + __ROR4__(v250, 27);
  v257 = __ROR4__(v250, 2);
  v258 = v246 + v255 - 899497514 + v254 + __ROR4__(v256, 27);
  *((_DWORD *)this + 41) = v255;
  v259 = __ROR4__(v287 ^ v280 ^ v294 ^ v302, 31);
  *((_DWORD *)this + 42) = v259;
  v260 = v257 ^ v253 ^ v256;
  v261 = __ROR4__(v256, 2);
  v262 = v249 + v259 - 899497514 + v260 + __ROR4__(v258, 27);
  v263 = __ROR4__(v290 ^ v283 ^ v312 ^ v251, 31);
  *((_DWORD *)this + 43) = v263;
  v264 = v253 + v263 - 899497514 + (v261 ^ v257 ^ v258);
  v265 = __ROR4__(v258, 2);
  v266 = v264 + __ROR4__(v262, 27);
  v267 = __ROR4__(v255 ^ v239 ^ v275 ^ v287, 31);
  *((_DWORD *)this + 44) = v267;
  result = *a2;
  *a2 = v257 + v267 + *a2 - 899497514 + (v265 ^ v261 ^ v262) + __ROR4__(v266, 27);
  a2[1] += v266;
  v269 = a2[3];
  a2[2] += __ROR4__(v262, 2);
  v270 = v265 + v269;
  v271 = a2[4];
  a2[3] = v270;
  a2[4] = v271 + v261;
  return result;
}


// ===== _ZN5CSHA16UpdateEPKhj @ 0x336c64 =====
void *__fastcall CSHA1::Update(CSHA1 *this, const unsigned __int8 *src, unsigned int a3)
{
  unsigned int v4; // r2
  int v7; // r0
  unsigned int v8; // r2
  int v9; // r5
  const unsigned __int8 *v10; // r2

  v4 = *((_DWORD *)this + 6);
  v7 = (v4 >> 3) & 0x3F;
  v8 = v4 + 8 * a3;
  *((_DWORD *)this + 6) = v8;
  if ( v8 < 8 * a3 )
    ++*((_DWORD *)this + 7);
  *((_DWORD *)this + 7) += a3 >> 29;
  if ( a3 + v7 <= 0x3F )
  {
    v9 = 0;
  }
  else
  {
    v9 = 64 - v7;
    memcpy((char *)this + v7 + 32, src, 64 - v7);
    CSHA1::Transform(this, (unsigned int *)this + 1, (const unsigned __int8 *)this + 32);
    while ( v9 + 63 < a3 )
    {
      v10 = &src[v9];
      v9 += 64;
      CSHA1::Transform(this, (unsigned int *)this + 1, v10);
    }
    v7 = 0;
  }
  return j_memcpy((char *)this + v7 + 32, &src[v9], a3 - v9);
}


// ===== _ZN5CSHA18HashFileEPc @ 0x336ce0 =====
FILE *__fastcall CSHA1::HashFile(CSHA1 *this, char *filename)
{
  FILE *result; // r0
  FILE *v4; // r4
  int v5; // r7
  int v6; // r6
  size_t rem; // r6
  int quot; // r11
  div_t v9; // [sp+4h] [bp-1F50h] BYREF
  unsigned __int8 v10[4]; // [sp+Ch] [bp-1F48h] BYREF

  result = fopen(filename, "rb");
  v4 = result;
  if ( result )
  {
    fseek(result, 0, 2);
    v5 = 0;
    v6 = ftell(v4);
    fseek(v4, 0, 0);
    div(&v9, v6, 8000);
    rem = v9.rem;
    quot = v9.quot;
    while ( v5 != quot )
    {
      fread(v10, 1u, 0x1F40u, v4);
      CSHA1::Update(this, v10, 0x1F40u);
      ++v5;
    }
    if ( rem )
    {
      fread(v10, 1u, rem, v4);
      CSHA1::Update(this, v10, rem);
    }
    fclose(v4);
    return (FILE *)(&dword_0 + 1);
  }
  return result;
}


// ===== _ZN5CSHA15FinalEv @ 0x336db8 =====
int __fastcall CSHA1::Final(CSHA1 *this, int a2, int a3, int a4)
{
  unsigned int v5; // r3
  int v6; // r1
  int i; // r5
  char *v8; // r3
  char *v9; // r1
  char v10; // r2
  int v12; // [sp+4h] [bp-Ch] BYREF
  int v13; // [sp+8h] [bp-8h]
  int v14; // [sp+Ch] [bp-4h]

  v14 = a4;
  v5 = 0;
  v12 = 0;
  v13 = 0;
  do
  {
    if ( v5 > 3 )
      v6 = 24;
    else
      v6 = 28;
    *((_BYTE *)&v12 + v5) = *(_DWORD *)((char *)this + v6) >> (8 * (~(_BYTE)v5 & 3));
    ++v5;
  }
  while ( v5 != 8 );
  CSHA1::Update(this, byte_41FAD1, 1u);
  while ( (*((_DWORD *)this + 6) & 0x1F8) != 0x1C0 )
    CSHA1::Update(this, byte_420878, 1u);
  CSHA1::Update(this, (const unsigned __int8 *)&v12, 8u);
  for ( i = 0; i != 20; ++i )
  {
    v8 = (char *)this + i;
    v9 = (char *)this + (i & 0xFFFFFFFC);
    v10 = ~(_BYTE)i;
    v8[96] = *((_DWORD *)v9 + 1) >> (8 * (v10 & 3));
  }
  memset((char *)this + 32, 0, 0x40u);
  memset((char *)this + 4, 0, 0x14u);
  memset((char *)this + 24, 0, 8u);
  v12 = 0;
  v13 = 0;
  return CSHA1::Transform(this, (unsigned int *)this + 1, (const unsigned __int8 *)this + 32);
}


// ===== _ZN5CSHA110ReportHashEPch @ 0x336ea0 =====
char *__fastcall CSHA1::ReportHash(CSHA1 *this, char *a2, int a3)
{
  int v5; // r7
  char *v6; // r3
  char *result; // r0
  int v8; // r7
  char *v9; // r3
  CSHA1 *v10; // [sp+0h] [bp-8h]
  char *s; // [sp+4h] [bp-4h] BYREF

  v10 = this;
  s = a2;
  v5 = a3;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v8 = 0;
      sprintf((char *)&s, "%u", *((unsigned __int8 *)this + 96));
      strcat(a2, (const char *)&s);
      do
      {
        v9 = (char *)this + v8++;
        sprintf((char *)&s, " %u", (unsigned __int8)v9[97], v9, v10);
        result = strcat(a2, (const char *)&s);
      }
      while ( v8 != 19 );
    }
    else
    {
      return j_strcpy(a2, "Error: Unknown report type!");
    }
  }
  else
  {
    sprintf((char *)&s, "%02X", *((unsigned __int8 *)this + 96));
    strcat(a2, (const char *)&s);
    do
    {
      v6 = (char *)this + v5++;
      sprintf((char *)&s, " %02X", (unsigned __int8)v6[97], v6, v10);
      result = strcat(a2, (const char *)&s);
    }
    while ( v5 != 19 );
  }
  return result;
}


// ===== _ZN5CSHA17GetHashEPh @ 0x336f54 =====
char *__fastcall CSHA1::GetHash(CSHA1 *this, unsigned __int8 *a2)
{
  int *v2; // r3
  char *result; // r0
  int v4; // t1

  v2 = (int *)((char *)this + 96);
  result = (char *)this + 116;
  do
  {
    v4 = *v2++;
    *(_DWORD *)a2 = v4;
    a2 += 4;
  }
  while ( v2 != (int *)result );
  return result;
}


// ===== DATA _ZTV5CSHA1 @ 0x47f048 =====
// hex: 00000000000000005d5c33007d5c33000000000000000000f58d33000d8e3300
// ===== DATA _ZTV5CSHA1_ptr @ 0x4837c8 =====
// hex: 48f047005495fa005095fa00d977330094a3f5008095fa008495fa00057e3300
