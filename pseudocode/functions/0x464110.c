// rea decompile_all
// name: FUN_00464110
// address: 0x464110
// body: available
// range: 0x464110-0x46425e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_00464110(void)

{
  char *pcVar1;
  bool bVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  QByteArray *pQVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  char cVar12;
  char *local_1c;
  QByteArray local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e0de;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00433ea0(&DAT_0112ddcc,local_14);
  pcVar4 = (char *)*piVar3;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = QMetaType::typeName(2);
    local_1c = pcVar4;
    pcVar5 = QMetaType::typeName(10);
    if (pcVar4 == (char *)0x0) {
      iVar9 = 0;
    }
    else {
      pcVar1 = pcVar4 + 1;
      do {
        cVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar11 != '\0');
      iVar9 = (int)pcVar4 - (int)pcVar1;
    }
    if (pcVar5 == (char *)0x0) {
      iVar10 = 0;
    }
    else {
      pcVar4 = pcVar5;
      do {
        cVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar11 != '\0');
      iVar10 = (int)pcVar4 - (int)(pcVar5 + 1);
    }
    QByteArray::QByteArray(local_18);
    local_8 = 0;
    QByteArray::reserve(local_18,iVar9 + 9 + iVar10);
    cVar12 = ',';
    cVar11 = '<';
    pcVar4 = local_1c;
    pQVar6 = QByteArray::append(local_18,"QMap",4);
    pQVar6 = QByteArray::append(pQVar6,cVar11);
    pQVar6 = QByteArray::append(pQVar6,pcVar4,iVar9);
    pQVar6 = QByteArray::append(pQVar6,cVar12);
    QByteArray::append(pQVar6,pcVar5,iVar10);
    bVar2 = QByteArray::endsWith(local_18,'>');
    if (bVar2) {
      QByteArray::append(local_18,' ');
    }
    QByteArray::append(local_18,'>');
    pcVar4 = (char *)FUN_0045f060(local_18,0xffffffff,1);
    local_1c = pcVar4;
    puVar7 = (undefined4 *)FUN_0043aea0(&DAT_0112ddcc);
    uVar8 = FUN_0043aeb0(&local_1c);
    *puVar7 = uVar8;
    QByteArray::~QByteArray(local_18);
  }
  ExceptionList = local_10;
  return pcVar4;
}

