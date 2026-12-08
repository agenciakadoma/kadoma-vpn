// rea decompile_all
// name: FUN_00510630
// address: 0x510630
// body: available
// range: 0x510630-0x510928 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x510657 to 0x5109c0 FUN_005109c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x510661 to 0x510af0 FUN_00510af0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x51066b to 0x510b50 FUN_00510b50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x510675 to 0x510b10 FUN_00510b10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x51067f to 0x510a00 FUN_00510a00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5106c3 to 0x510b30 FUN_00510b30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5106cd to 0x5109e0 FUN_005109e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5106f7 to 0x447280 FUN_00447280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x51071c to 0x447890 FUN_00447890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x510726 to 0x447320 FUN_00447320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5107b1 to 0x43a760 FUN_0043a760 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5107bb to 0x43a7c0 FUN_0043a7c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5107c5 to 0x43a820 FUN_0043a820 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5107cf to 0x43a880 FUN_0043a880 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5107d9 to 0x43a8e0 FUN_0043a8e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5107f6 to 0x43a9b0 FUN_0043a9b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a termina
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00510630(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined4 local_c;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_005109c0();
      return;
    case 1:
      FUN_00510af0();
      return;
    case 2:
      FUN_00510b50();
      return;
    case 3:
      FUN_00510b10();
      return;
    case 4:
      FUN_00510a00();
      return;
    case 5:
      QString::QString((QString *)&local_c,(QString *)param_4[1]);
      FUN_00510a70();
      return;
    case 6:
      local_c = ((undefined4 *)param_4[1])[1];
      FUN_00510a20(*(undefined4 *)param_4[1]);
      return;
    case 7:
      FUN_00510b30();
      return;
    case 8:
      FUN_005109e0();
      return;
    case 9:
      local_c = ((undefined4 *)param_4[1])[1];
      FUN_004459a0(*(undefined4 *)param_4[1]);
      return;
    case 10:
      FUN_00447280();
      return;
    case 0xb:
      FUN_005719a0(param_4[1]);
      FUN_004473a0();
      return;
    case 0xc:
      FUN_00447890();
      return;
    case 0xd:
      FUN_00447320();
      return;
    case 0xe:
      local_c = *(undefined4 *)param_4[1];
      FUN_004461f0();
      return;
    case 0xf:
      local_c = *(undefined4 *)param_4[1];
      uVar3 = FUN_00447ee0();
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar3;
        return;
      }
      break;
    case 0x10:
      local_c = *(undefined4 *)param_4[1];
      FUN_004471a0();
      return;
    case 0x11:
      local_c = *(undefined4 *)param_4[1];
      FUN_00446290();
      return;
    case 0x12:
      local_c = *(undefined4 *)param_4[2];
      FUN_00447dc0(param_4[1]);
      return;
    case 0x13:
      local_c = *(undefined4 *)param_4[1];
      FUN_00446320();
      return;
    case 0x14:
      FUN_0043a760();
      return;
    case 0x15:
      FUN_0043a7c0();
      return;
    case 0x16:
      FUN_0043a820();
      return;
    case 0x17:
      FUN_0043a880();
      return;
    case 0x18:
      FUN_0043a8e0();
      return;
    case 0x19:
      local_c = *(undefined4 *)param_4[1];
      FUN_0043a940();
      return;
    case 0x1a:
      FUN_0043a9b0();
      return;
    case 0x1b:
      FUN_0043aa10();
      return;
    case 0x1c:
      FUN_0043aa70();
      return;
    case 0x1d:
      QString::QString((QString *)&local_c,(QString *)param_4[1]);
      FUN_0043aad0();
      return;
    case 0x1e:
      local_c = *(undefined4 *)param_4[1];
      FUN_0043abe0();
      return;
    case 0x1f:
      local_c = *(undefined4 *)param_4[1];
      FUN_0043ac50();
      return;
    case 0x20:
      local_c = *(undefined4 *)param_4[1];
      FUN_0043acc0();
      return;
    case 0x21:
      FUN_0043ad30();
      return;
    case 0x22:
      local_c = *(undefined4 *)param_4[2];
      FUN_0043ad90(*(undefined1 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    pcVar2 = *(code **)param_4[1];
    if (pcVar2 == FUN_005109c0) {
      *puVar1 = 0;
      return;
    }
    if (pcVar2 == FUN_00510af0) {
      *puVar1 = 1;
      return;
    }
    if (pcVar2 == FUN_00510b50) {
      *puVar1 = 2;
      return;
    }
    if (pcVar2 == FUN_00510b10) {
      *puVar1 = 3;
      return;
    }
    if (pcVar2 == FUN_00510a00) {
      *puVar1 = 4;
      return;
    }
    if (pcVar2 == FUN_00510a70) {
      *puVar1 = 5;
      return;
    }
    if (pcVar2 == FUN_00510a20) {
      *puVar1 = 6;
      return;
    }
    if (pcVar2 == FUN_00510b30) {
      *puVar1 = 7;
      return;
    }
    if (pcVar2 == FUN_005109e0) {
      *puVar1 = 8;
    }
  }
  return;
}

