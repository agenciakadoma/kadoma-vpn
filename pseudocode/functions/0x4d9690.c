// rea decompile_all
// name: FUN_004d9690
// address: 0x4d9690
// body: available
// range: 0x4d9690-0x4d990c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d9690(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  LPCVOID lpBuffer;
  LONG LVar1;
  int iVar2;
  DWORD DVar3;
  BOOL BVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  LPCVOID local_24;
  int local_20;
  LONG local_1c;
  int local_18;
  char local_11;
  DWORD local_10;
  DWORD local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) || (param_3 == (undefined4 *)0x0))
  {
    return 0;
  }
  iVar2 = *param_2;
  param_2[1] = iVar2;
  if (iVar2 == 0) {
    FUN_004d7680();
  }
  else {
    iVar6 = 0;
    local_20 = 0;
    piVar7 = (int *)(iVar2 + 4);
    if (piVar7 != (int *)0x0) {
      while (iVar6 == 0) {
        iVar2 = piVar7[2];
        if (iVar2 == 1) {
          iVar2 = piVar7[1];
          local_18 = 0;
          local_11 = '\0';
          local_24 = (LPCVOID)0x0;
          iVar5 = FUN_004d8090(iVar2,&local_11,&local_24,&local_18);
          if (iVar5 == 0) goto LAB_004d98a1;
          if ((local_18 != 0) || (local_11 == '\0')) {
LAB_004d989a:
            param_1[10] = 9;
            goto LAB_004d98a1;
          }
          iVar2 = FUN_004d9580(iVar2,0);
          if (iVar2 == 0) goto LAB_004d98a1;
        }
        else {
          if (iVar2 == 2) {
            lpBuffer = (LPCVOID)*piVar7;
            local_18 = 0;
            local_11 = '\0';
            local_1c = 0;
            iVar2 = FUN_004d8090(*(undefined4 *)((int)lpBuffer + 0x17ee),&local_11,&local_1c,
                                 &local_18);
            if (iVar2 != 0) {
              if ((local_18 != 0) || (local_11 == '\0')) goto LAB_004d989a;
              DVar3 = SetFilePointer((HANDLE)*param_1,local_1c,(PLONG)0x0,0);
              if (DVar3 == 0xffffffff) {
                param_1[10] = 10;
              }
              else {
                local_10 = 0;
                BVar4 = WriteFile((HANDLE)*param_1,lpBuffer,0x17fa,&local_10,(LPOVERLAPPED)0x0);
                if ((BVar4 == 0) || (local_10 != 0x17fa)) goto LAB_004d979f;
                iVar2 = FUN_004d8b60();
                if (iVar2 != 0) goto LAB_004d98a9;
              }
            }
          }
          else {
            if (iVar2 != 3) {
              return 0;
            }
            local_24 = (LPCVOID)*piVar7;
            local_1c = iVar6;
            local_18 = iVar6;
            iVar2 = FUN_004d81d0(&local_1c,&local_18);
            LVar1 = local_1c;
            if (iVar2 != 0) {
              param_1[6] = local_1c;
              DVar3 = SetFilePointer((HANDLE)*param_1,local_18,(PLONG)0x0,0);
              if (DVar3 == 0xffffffff) {
                param_1[10] = 10;
              }
              else {
                local_c = 0;
                BVar4 = WriteFile((HANDLE)*param_1,local_24,0x17fa,&local_c,(LPOVERLAPPED)0x0);
                if ((BVar4 == 0) || (local_c != 0x17fa)) {
LAB_004d979f:
                  param_1[10] = 4;
                }
                else {
                  iVar2 = FUN_004d9580(LVar1,1);
                  if (iVar2 != 0) {
                    *(LONG *)(*piVar7 + 0x17ee) = LVar1;
                    iVar6 = local_20;
                    goto LAB_004d98a9;
                  }
                }
              }
            }
          }
LAB_004d98a1:
          local_20 = 1;
          iVar6 = 1;
        }
LAB_004d98a9:
        if ((int *)param_2[1] == (int *)0x0) break;
        iVar2 = *(int *)param_2[1];
        param_2[1] = iVar2;
        if ((iVar2 == 0) || (piVar7 = (int *)(iVar2 + 4), piVar7 == (int *)0x0)) break;
      }
    }
    FUN_004d7680();
    if (iVar6 != 0) {
      *param_3 = 1;
      return 0;
    }
  }
  return 1;
}

