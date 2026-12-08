// rea decompile_all
// name: FUN_00473430
// address: 0x473430
// body: available
// range: 0x473430-0x4735ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00473430(int *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  Data *pDVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *in_ECX;
  int iVar7;
  Data *pDVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059fca0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00472c40(DAT_011299cc ^ (int)register0x00000010 - 4U);
  iVar7 = 0;
  uVar6 = 1;
  iVar3 = *(int *)(*in_ECX + 0xc);
  iVar5 = *in_ECX + 8;
  if (iVar3 == 0) {
LAB_00473577:
    iVar5 = FUN_00472b00(param_2,param_3,iVar5,uVar6);
    *param_1 = iVar5;
    ExceptionList = local_10;
    return param_1;
  }
  uVar1 = param_2[1];
  do {
    iVar5 = iVar3;
    if ((uVar1 < *(uint *)(iVar5 + 0x14)) ||
       ((uVar1 <= *(uint *)(iVar5 + 0x14) && (*param_2 <= *(uint *)(iVar5 + 0x10))))) {
      uVar6 = 1;
      iVar3 = *(int *)(iVar5 + 4);
      iVar7 = iVar5;
    }
    else {
      iVar3 = *(int *)(iVar5 + 8);
      uVar6 = 0;
    }
  } while (iVar3 != 0);
  if (((iVar7 == 0) || (uVar1 < *(uint *)(iVar7 + 0x14))) ||
     ((uVar1 <= *(uint *)(iVar7 + 0x14) && (*param_2 < *(uint *)(iVar7 + 0x10)))))
  goto LAB_00473577;
  if (*(int *)(iVar7 + 0x18) == *param_3) goto LAB_00473570;
  FUN_0044b3c0(param_3);
  pDVar2 = *(Data **)(iVar7 + 0x18);
  *(undefined4 *)(iVar7 + 0x18) = 0;
  local_8 = 0;
  piVar4 = (int *)FUN_00433ea0(pDVar2);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_00473570;
    piVar4 = (int *)FUN_00433eb0(pDVar2);
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 != 1) goto LAB_00473570;
  }
  iVar5 = *(int *)(pDVar2 + 8);
  pDVar8 = pDVar2 + (*(int *)(pDVar2 + 0xc) + 4) * 4;
  while (pDVar8 != pDVar2 + (iVar5 + 4) * 4) {
    pDVar8 = pDVar8 + -4;
    FUN_005951ba(*(undefined4 *)pDVar8,8);
  }
  QListData::dispose(pDVar2);
LAB_00473570:
  *param_1 = iVar7;
  ExceptionList = local_10;
  return param_1;
}

