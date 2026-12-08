// rea decompile_all
// name: FUN_004753a0
// address: 0x4753a0
// body: available
// range: 0x4753a0-0x475534 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_004753a0(QString *param_1)

{
  QString *pQVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  void **ppvVar6;
  void **ppvVar7;
  int *piVar8;
  void **ppvVar9;
  QListData *in_ECX;
  QString local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059ffbd;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  iVar5 = QListData::size(in_ECX);
  if (0 < iVar5) {
    ppvVar6 = QListData::at(in_ECX,-1);
    ppvVar7 = QListData::end(in_ECX);
    pcVar2 = operator==_exref;
    do {
      ppvVar6 = ppvVar6 + 1;
      if (ppvVar6 == ppvVar7) {
        ExceptionList = local_10;
        return 0;
      }
      bVar3 = operator==(param_1,*ppvVar6);
    } while (!bVar3);
    ppvVar7 = QListData::begin(in_ECX);
    iVar5 = (int)ppvVar6 - (int)ppvVar7 >> 2;
    if (iVar5 != -1) {
      QString::QString(local_24,param_1);
      local_20 = *(undefined4 *)(param_1 + 4);
      local_1c = *(undefined4 *)(param_1 + 8);
      local_18 = *(undefined4 *)(param_1 + 0xc);
      local_8 = 0;
      piVar8 = (int *)FUN_00433ea0(*(undefined4 *)in_ECX);
      if ((*piVar8 != 1) && (*piVar8 != 0)) {
        FUN_00461bc0(*(undefined4 *)(*(int *)in_ECX + 4));
      }
      ppvVar7 = QListData::at(in_ECX,iVar5);
      ppvVar9 = QListData::end(in_ECX);
      pQVar1 = *ppvVar7;
      ppvVar6 = ppvVar7;
      if (pQVar1 != (QString *)0x0) {
        QString::~QString(pQVar1);
        FUN_005951ba(pQVar1,0x10);
      }
      while (ppvVar6 = ppvVar6 + 1, ppvVar6 != ppvVar9) {
        cVar4 = (*pcVar2)(local_24,*ppvVar6);
        if (cVar4 == '\0') {
          *ppvVar7 = *ppvVar6;
          ppvVar7 = ppvVar7 + 1;
        }
        else {
          pQVar1 = *ppvVar6;
          pcVar2 = operator==_exref;
          if (pQVar1 != (QString *)0x0) {
            QString::~QString(pQVar1);
            FUN_005951ba(pQVar1,0x10);
            pcVar2 = operator==_exref;
          }
        }
      }
      iVar5 = (int)ppvVar9 - (int)ppvVar7 >> 2;
      *(int *)(*(int *)in_ECX + 0xc) = *(int *)(*(int *)in_ECX + 0xc) - iVar5;
      QString::~QString(local_24);
      ExceptionList = local_10;
      return iVar5;
    }
  }
  ExceptionList = local_10;
  return 0;
}

