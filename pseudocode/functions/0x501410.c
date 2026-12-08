// rea decompile_all
// name: FUN_00501410
// address: 0x501410
// body: available
// range: 0x501410-0x50157c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00501410(void)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  QObject *pQVar5;
  QString *this;
  wchar_t *pwVar6;
  undefined4 *puVar7;
  QObject *in_ECX;
  wchar_t *pwVar8;
  undefined1 *puVar9;
  undefined1 local_6c [24];
  QString local_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  QObject *local_48;
  undefined1 local_44 [16];
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b294f;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  local_50 = 0;
  if (in_ECX[0x34] == (QObject)0x0) {
    local_14 = uVar4;
    pQVar5 = QObject::sender(in_ECX);
    local_48 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010bac88,pQVar5);
    if (local_48 != (QObject *)0x0) {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        this = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(local_54,uVar4);
        puVar9 = local_6c;
        local_8 = 0;
        local_50 = 1;
        pwVar6 = (wchar_t *)QString::toStdWString(this);
        bVar3 = true;
        bVar2 = true;
        if (7 < *(uint *)(pwVar6 + 10)) {
          pwVar6 = *(wchar_t **)pwVar6;
        }
        puVar7 = (undefined4 *)FUN_0056bfe0(puVar9);
        local_4c = *puVar7;
        local_48 = (QObject *)puVar7[1];
        if (pwVar6 == (wchar_t *)0x0) {
          local_2c = 10;
        }
        else {
          pwVar8 = pwVar6;
          do {
            wVar1 = *pwVar8;
            pwVar8 = pwVar8 + 1;
          } while (wVar1 != L'\0');
          local_2c = ((int)pwVar8 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
        }
        local_30 = 0;
        local_34 = L"NULL";
        if (pwVar6 != (wchar_t *)0x0) {
          local_34 = pwVar6;
        }
        local_28 = 0;
        local_24 = &local_4c;
        local_20 = 0;
        local_1c = 8;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e9d38,0,3,local_44);
      }
      if (bVar2) {
        FUN_0043bd90();
      }
      local_8 = 0xffffffff;
      if (bVar3) {
        QString::~QString(local_54);
      }
      FUN_004fe280();
    }
  }
  ExceptionList = local_10;
  return;
}

