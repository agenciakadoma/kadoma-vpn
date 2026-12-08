// rea decompile_all
// name: FUN_004c6160
// address: 0x4c6160
// body: available
// range: 0x4c6160-0x4c627d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004c6160(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  QByteArray *pQVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  char cVar9;
  int local_1c;
  QByteArray local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aad0e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00433ea0(&DAT_0113015c,local_14);
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    iVar3 = FUN_004c2690();
    pcVar4 = QMetaType::typeName(iVar3);
    if (pcVar4 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      pcVar8 = pcVar4;
      do {
        cVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar9 != '\0');
      iVar3 = (int)pcVar8 - (int)(pcVar4 + 1);
    }
    QByteArray::QByteArray(local_18);
    local_8 = 0;
    QByteArray::reserve(local_18,iVar3 + 9);
    cVar9 = '<';
    pQVar5 = QByteArray::append(local_18,"QList",5);
    pQVar5 = QByteArray::append(pQVar5,cVar9);
    QByteArray::append(pQVar5,pcVar4,iVar3);
    bVar1 = QByteArray::endsWith(local_18,'>');
    if (bVar1) {
      QByteArray::append(local_18,' ');
    }
    QByteArray::append(local_18,'>');
    iVar3 = FUN_004c3b60(local_18,0xffffffff,1);
    local_1c = iVar3;
    puVar6 = (undefined4 *)FUN_0043aea0(&DAT_0113015c);
    uVar7 = FUN_0043aeb0(&local_1c);
    *puVar6 = uVar7;
    QByteArray::~QByteArray(local_18);
  }
  ExceptionList = local_10;
  return iVar3;
}

