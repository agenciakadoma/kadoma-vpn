// rea decompile_all
// name: FUN_004b96c0
// address: 0x4b96c0
// body: available
// range: 0x4b96c0-0x4b97e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004b96c0(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  DWORD dwErrCode;
  int *in_ECX;
  int iVar7;
  int iVar8;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = (undefined4 *)0xffffffff;
  puStack_c = &LAB_005a965d;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  FUN_004bc0f0(uVar5);
  local_14 = (undefined4 *)FUN_004bc300(param_1);
  if (local_14 != (undefined4 *)0x0) {
    ExceptionList = local_10;
    return local_14 + 5;
  }
  local_8 = local_14;
  FUN_004bc0f0(uVar5);
  iVar7 = 0;
  bVar3 = 1;
  iVar8 = *(int *)(*in_ECX + 0xc);
  iVar6 = *in_ECX + 8;
  if (iVar8 != 0) {
    do {
      iVar6 = iVar8;
      bVar3 = FUN_0045c690(iVar6 + 0xc,param_1);
      if (bVar3 == 0) {
        iVar8 = *(int *)(iVar6 + 4);
        iVar7 = iVar6;
      }
      else {
        iVar8 = *(int *)(iVar6 + 8);
      }
    } while (iVar8 != 0);
    if (iVar7 != 0) {
      cVar4 = FUN_0045c690(param_1,iVar7 + 0xc);
      if (cVar4 == '\0') {
        FUN_004b9660(&local_14);
        goto LAB_004b9787;
      }
    }
    bVar3 = bVar3 ^ 1;
  }
  iVar7 = FUN_004bbfb0(param_1,&local_14,iVar6,bVar3);
LAB_004b9787:
  puVar2 = local_14;
  LOCK();
  local_14 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return (undefined4 *)(iVar7 + 0x14);
}

