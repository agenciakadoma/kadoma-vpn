// rea decompile_all
// name: FUN_00588600
// address: 0x588600
// body: available
// range: 0x588600-0x588898 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00588600(int *param_1,int *param_2)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int local_40 [4];
  int local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005c004d;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_40 + 0xf);
  if (param_2 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  piVar3 = &DAT_010b9828;
  uVar4 = 0xc;
  piVar2 = param_1;
  while (*piVar2 == *piVar3) {
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) {
      return -0x7ff8fb3a;
    }
  }
  if (*in_ECX < 0) {
    return *in_ECX;
  }
  ExceptionList = &local_10;
  iVar1 = FUN_005883d0(local_14);
  if (iVar1 < 0) {
    ExceptionList = local_10;
    return iVar1;
  }
  local_2c = (int *)0x0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar1 = CoCreateInstance((IID *)&DAT_010bc3c4,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_010bc3b4,&local_2c);
  if (-1 < iVar1) {
    local_28 = (int *)0x0;
    local_8._0_1_ = 1;
    iVar1 = (**(code **)(*local_2c + 0x1c))(local_2c,1,&local_28);
    if (-1 < iVar1) {
      local_1c = (int *)0x0;
      local_20 = 0;
      local_8._0_1_ = 2;
      iVar1 = (**(code **)(*local_28 + 0x20))(local_28,1,&local_1c,&local_20);
      while (iVar1 != 1) {
        if (iVar1 < 0) goto LAB_00588839;
        local_24 = (int *)0x0;
        local_8._0_1_ = 3;
        iVar1 = (**(code **)(*local_1c + 0x34))(local_1c,&local_24);
        if (iVar1 < 0) {
LAB_0058888f:
          FUN_00587c60();
          goto LAB_00588839;
        }
        local_18 = (int *)0x0;
        local_8._0_1_ = 4;
        iVar1 = (**(code **)(*local_24 + 0x20))(local_24,1,&local_18,&local_20);
        while (iVar1 != 1) {
          if (iVar1 < 0) {
LAB_00588887:
            FUN_00587ce0();
            goto LAB_0058888f;
          }
          iVar1 = (**(code **)(*local_18 + 0x30))(local_18,local_40);
          if (-1 < iVar1) {
            piVar2 = local_40;
            uVar4 = 0xc;
            piVar3 = param_1;
            while (*piVar2 == *piVar3) {
              piVar2 = piVar2 + 1;
              piVar3 = piVar3 + 1;
              bVar5 = uVar4 < 4;
              uVar4 = uVar4 - 4;
              if (bVar5) {
                (**(code **)(*local_1c + 0x48))(local_1c,&local_30);
                if (local_30 == 2) {
                  *param_2 = 1;
                }
                else {
                  *param_2 = (uint)(local_30 != 1) * 2 + 2;
                }
                iVar1 = 0;
                goto LAB_00588887;
              }
            }
          }
          FUN_00587ce0();
          local_18 = (int *)0x0;
          local_8._0_1_ = 4;
          iVar1 = (**(code **)(*local_24 + 0x20))(local_24,1,&local_18,&local_20);
        }
        FUN_00587ce0();
        FUN_00587c60();
        FUN_00588350();
        local_1c = (int *)0x0;
        local_20 = 0;
        local_8._0_1_ = 2;
        iVar1 = (**(code **)(*local_28 + 0x20))(local_28,1,&local_1c,&local_20);
      }
      iVar1 = -0x7ff8fb3a;
LAB_00588839:
      FUN_00588350();
    }
    FUN_00588150();
  }
  FUN_00587d60();
  ExceptionList = local_10;
  return iVar1;
}

