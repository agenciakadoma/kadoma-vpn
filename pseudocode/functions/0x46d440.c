// rea decompile_all
// name: FUN_0046d440
// address: 0x46d440
// body: available
// range: 0x46d440-0x46d5b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0046d440(QArrayData *param_1,QRegularExpressionMatch param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  QArrayData *pQVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059f386;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 1;
  piVar4 = (int *)FUN_00433ea0(param_1,uVar3);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    if ((*(uint *)(param_1 + 8) & 0x7fffffff) == 0) {
      param_1 = QArrayData::allocate(8,4,0,2);
    }
    else {
      FUN_0046db40(*(uint *)(param_1 + 8) & 0x7fffffff,0);
    }
  }
  pQVar7 = param_1 + *(int *)(param_1 + 0xc);
  piVar4 = (int *)FUN_00433ea0(param_1,uVar3);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    if ((*(uint *)(param_1 + 8) & 0x7fffffff) == 0) {
      param_1 = QArrayData::allocate(8,4,0,2);
    }
    else {
      FUN_0046db40(*(uint *)(param_1 + 8) & 0x7fffffff,0);
    }
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (; pQVar7 != param_1 + iVar2 + iVar1 * 8; pQVar7 = pQVar7 + 8) {
    iVar5 = QRegularExpressionMatch::capturedStart(&param_2,0);
    if ((*(int *)pQVar7 < iVar5) &&
       (iVar5 = QRegularExpressionMatch::capturedEnd(&param_2,0), iVar5 < *(int *)(pQVar7 + 4))) {
      uVar6 = 1;
      goto LAB_0046d55a;
    }
  }
  uVar6 = 0;
LAB_0046d55a:
  piVar4 = (int *)FUN_00433ea0(param_1);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) goto LAB_0046d593;
    piVar4 = (int *)FUN_00433eb0(param_1);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_0046d593;
  }
  FUN_0046cf80(param_1);
LAB_0046d593:
  QRegularExpressionMatch::~QRegularExpressionMatch(&param_2);
  ExceptionList = local_10;
  return uVar6;
}

