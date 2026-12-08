// rea decompile_all
// name: FUN_0045ab50
// address: 0x45ab50
// body: available
// range: 0x45ab50-0x45ac71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045ab50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QArrayData *pQVar4;
  int *piVar5;
  int *in_ECX;
  QArrayData *pQVar6;
  undefined4 *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c6e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00433ea0(*in_ECX);
  local_8 = 0;
  pQVar4 = QArrayData::allocate(0x10,4,param_1,param_2);
  if (pQVar4 == (QArrayData *)0x0) {
    qBadAlloc();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined4 *)(pQVar4 + 4) = *(undefined4 *)(*in_ECX + 4);
  iVar1 = *in_ECX;
  iVar2 = *(int *)(iVar1 + 4);
  iVar3 = *(int *)(iVar1 + 0xc);
  pQVar6 = pQVar4 + *(int *)(pQVar4 + 0xc);
  for (puVar7 = (undefined4 *)(iVar3 + iVar1);
      puVar7 != (undefined4 *)(iVar2 * 0x10 + iVar3 + iVar1); puVar7 = puVar7 + 4) {
    *(undefined4 *)pQVar6 = *puVar7;
    *(undefined4 *)(pQVar6 + 4) = puVar7[1];
    QTextFormat::QTextFormat((QTextFormat *)(pQVar6 + 8),(QTextFormat *)(puVar7 + 2));
    pQVar6 = pQVar6 + 0x10;
  }
  *(uint *)(pQVar4 + 8) =
       (*(uint *)(*in_ECX + 8) ^ *(uint *)(pQVar4 + 8)) & 0x7fffffff ^ *(uint *)(*in_ECX + 8);
  iVar1 = *in_ECX;
  piVar5 = (int *)FUN_00433ea0(iVar1);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_0045ac5c;
    piVar5 = (int *)FUN_00433eb0(iVar1);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_0045ac5c;
  }
  FUN_004596f0(*in_ECX);
LAB_0045ac5c:
  *in_ECX = (int)pQVar4;
  ExceptionList = local_10;
  return;
}

