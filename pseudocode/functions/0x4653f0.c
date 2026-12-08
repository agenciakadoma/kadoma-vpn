// rea decompile_all
// name: FUN_004653f0
// address: 0x4653f0
// body: available
// range: 0x4653f0-0x46554f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004653f0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  QArrayData *pQVar8;
  QString *pQVar9;
  int in_ECX;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  QString local_1c [4];
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e3ae;
  local_10 = ExceptionList;
  uVar6 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  uVar12 = 0xd;
  pcVar11 = "People & Body";
  *(undefined4 *)(in_ECX + 0x58) = param_1;
  local_14 = uVar6;
  local_18 = QString::fromAscii_helper("People & Body",0xd);
  piVar1 = (int *)(in_ECX + 0x4c);
  local_8 = 0;
  piVar7 = (int *)FUN_00433ea0(*(undefined4 *)(in_ECX + 0x4c),pcVar11,uVar12,uVar6);
  if ((*piVar7 != 1) && (*piVar7 != 0)) {
    if ((*(uint *)(*piVar1 + 8) & 0x7fffffff) == 0) {
      pQVar8 = QArrayData::allocate(4,4,0,2);
      *piVar1 = (int)pQVar8;
    }
    else {
      FUN_004643f0(*(uint *)(*piVar1 + 8) & 0x7fffffff,0);
    }
  }
  iVar2 = *piVar1;
  iVar10 = *(int *)(iVar2 + 0xc) + iVar2;
  piVar7 = (int *)FUN_00433ea0(iVar2);
  if ((*piVar7 != 1) && (*piVar7 != 0)) {
    if ((*(uint *)(*piVar1 + 8) & 0x7fffffff) == 0) {
      pQVar8 = QArrayData::allocate(4,4,0,2);
      *piVar1 = (int)pQVar8;
    }
    else {
      FUN_004643f0(*(uint *)(*piVar1 + 8) & 0x7fffffff,0);
    }
  }
  iVar2 = *piVar1;
  iVar3 = *(int *)(iVar2 + 4);
  iVar4 = *(int *)(iVar2 + 0xc);
  for (; iVar10 != iVar4 + iVar3 * 4 + iVar2; iVar10 = iVar10 + 4) {
    pQVar9 = (QString *)FUN_0045d320(local_1c);
    bVar5 = operator==(pQVar9,(QString *)&local_18);
    QString::~QString(local_1c);
    if (bVar5) {
      FUN_0045d300();
    }
  }
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return;
}

