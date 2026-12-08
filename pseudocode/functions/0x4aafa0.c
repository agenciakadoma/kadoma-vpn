// rea decompile_all
// name: FUN_004aafa0
// address: 0x4aafa0
// body: available
// range: 0x4aafa0-0x4ab094 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004aafa0(QString *param_1)

{
  byte bVar1;
  char cVar2;
  QString *pQVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  QString aQStack_1e [2];
  int local_10;
  QString local_c [4];
  int local_8;
  
  if (*(int *)(*(int *)(in_ECX + 0x24) + 4) == 0) {
    pQVar3 = (QString *)QLabel::text(*(QLabel **)(in_ECX + 0xc));
    QString::operator=((QString *)(in_ECX + 0x20),pQVar3);
    QString::~QString(local_c);
  }
  QLabel::setText(*(QLabel **)(in_ECX + 0xc),param_1);
  FUN_004aae20();
  QString::QString(aQStack_1e + -6,param_1);
  puVar4 = (undefined4 *)FUN_004de580(&local_10);
  puVar6 = (undefined4 *)(in_ECX + 0x1c);
  *puVar6 = *puVar4;
  FUN_004ab330();
  local_10 = *(int *)(in_ECX + 0x24);
  iVar8 = 0;
  local_c[0] = (QString)0x1;
  iVar5 = local_10 + 8;
  iVar7 = *(int *)(local_10 + 0xc);
  if (*(int *)(local_10 + 0xc) != 0) {
    do {
      local_8 = iVar7;
      bVar1 = FUN_004aaa80(iVar7 + 0xc);
      if (bVar1 == 0) {
        iVar5 = *(int *)(iVar7 + 4);
        iVar8 = iVar7;
      }
      else {
        iVar5 = *(int *)(iVar7 + 8);
      }
      iVar7 = iVar5;
    } while (iVar5 != 0);
    local_c[0] = (QString)(bVar1 ^ 1);
    if (iVar8 != 0) {
      cVar2 = FUN_004aaa80(puVar6);
      if (cVar2 == '\0') {
        QString::operator=((QString *)(iVar8 + 0x10),param_1);
        return;
      }
    }
    iVar5 = local_8;
  }
  FUN_004ab290(puVar6,param_1,iVar5);
  return;
}

