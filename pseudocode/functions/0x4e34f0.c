// rea decompile_all
// name: FUN_004e34f0
// address: 0x4e34f0
// body: available
// range: 0x4e34f0-0x4e3642 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004e34f0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *_Memory;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aeb70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004e2210(DAT_011299cc ^ (int)register0x00000010 - 4U);
  iVar7 = 0;
  bVar2 = 1;
  iVar6 = *(int *)(*in_ECX + 0xc);
  iVar4 = *in_ECX + 8;
  if (iVar6 != 0) {
    do {
      iVar4 = iVar6;
      bVar2 = FUN_004aaa80(iVar4 + 0xc,param_2);
      if (bVar2 == 0) {
        iVar6 = *(int *)(iVar4 + 4);
        iVar7 = iVar4;
      }
      else {
        iVar6 = *(int *)(iVar4 + 8);
      }
    } while (iVar6 != 0);
    bVar2 = bVar2 ^ 1;
    if ((iVar7 != 0) && (cVar3 = FUN_004aaa80(param_2,iVar7 + 0xc), cVar3 == '\0')) {
      iVar6 = param_3[1];
      uVar1 = *param_3;
      if (iVar6 != 0) {
        piVar5 = (int *)FUN_00433eb0(iVar6);
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
        piVar5 = (int *)FUN_00433eb0(iVar6 + 4);
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      _Memory = *(void **)(iVar7 + 0x14);
      *(int *)(iVar7 + 0x14) = iVar6;
      *(undefined4 *)(iVar7 + 0x10) = uVar1;
      local_8 = 0;
      if (_Memory != (void *)0x0) {
        piVar5 = (int *)FUN_00433eb0((int)_Memory + 4);
        LOCK();
        iVar6 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          (**(code **)((int)_Memory + 8))(_Memory);
        }
        piVar5 = (int *)FUN_00433eb0(_Memory);
        LOCK();
        iVar6 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          free(_Memory);
        }
      }
      *param_1 = iVar7;
      ExceptionList = local_10;
      return param_1;
    }
  }
  iVar6 = FUN_004e1fc0(param_2,param_3,iVar4,bVar2);
  *param_1 = iVar6;
  ExceptionList = local_10;
  return param_1;
}

