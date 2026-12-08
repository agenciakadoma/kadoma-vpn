// rea decompile_all
// name: FUN_00464930
// address: 0x464930
// body: available
// range: 0x464930-0x464a7a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00464930(QString *param_1)

{
  bool bVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;
  void **ppvVar5;
  int *piVar6;
  QString *pQVar7;
  QListData *in_ECX;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e23e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  iVar2 = QListData::size(in_ECX);
  if (0 < iVar2) {
    pQVar3 = (QString *)QListData::at(in_ECX,-1);
    pQVar4 = (QString *)QListData::end(in_ECX);
    do {
      pQVar3 = pQVar3 + 4;
      if (pQVar3 == pQVar4) {
        ExceptionList = local_10;
        return 0;
      }
      bVar1 = operator==(pQVar3,param_1);
    } while (!bVar1);
    ppvVar5 = QListData::begin(in_ECX);
    iVar2 = (int)pQVar3 - (int)ppvVar5 >> 2;
    if (iVar2 != -1) {
      QString::QString(local_18,param_1);
      local_8 = 0;
      piVar6 = (int *)FUN_00433ea0(*(undefined4 *)in_ECX);
      if ((*piVar6 != 1) && (*piVar6 != 0)) {
        FUN_00437120(*(undefined4 *)(*(int *)in_ECX + 4));
      }
      pQVar4 = (QString *)QListData::at(in_ECX,iVar2);
      pQVar7 = (QString *)QListData::end(in_ECX);
      QString::~QString(pQVar4);
      pQVar3 = pQVar4;
      while (pQVar3 = pQVar3 + 4, pQVar3 != pQVar7) {
        bVar1 = operator==(pQVar3,local_18);
        if (bVar1) {
          QString::~QString(pQVar3);
        }
        else {
          *(undefined4 *)pQVar4 = *(undefined4 *)pQVar3;
          pQVar4 = pQVar4 + 4;
        }
      }
      iVar2 = (int)pQVar7 - (int)pQVar4 >> 2;
      *(int *)(*(int *)in_ECX + 0xc) = *(int *)(*(int *)in_ECX + 0xc) - iVar2;
      QString::~QString(local_18);
      ExceptionList = local_10;
      return iVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}

