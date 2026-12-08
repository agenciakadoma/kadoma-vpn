// rea decompile_all
// name: FUN_00575b30
// address: 0x575b30
// body: available
// range: 0x575b30-0x575dcc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00575b30(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  undefined1 local_f0 [192];
  uint local_30 [4];
  int local_20;
  undefined **local_1c;
  QString local_18 [4];
  undefined **local_14;
  QString local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_10 + 0xc);
  if (param_1 != 0) {
    puVar5 = local_30;
    puVar6 = &DAT_010b9828;
    uVar7 = 0xc;
    local_30[0] = *(uint *)(param_1 + 0x20);
    local_30[1] = *(undefined4 *)(param_1 + 0x24);
    local_30[2] = *(undefined4 *)(param_1 + 0x28);
    local_30[3] = *(undefined4 *)(param_1 + 0x2c);
    do {
      if (*puVar5 != *puVar6) {
        local_c = 0;
        cVar1 = FUN_00577ff0(local_30,&local_c,0);
        if (((cVar1 != '\0') && (*(int *)(param_1 + 0x30) != 0 || *(int *)(param_1 + 0x34) != 0)) &&
           (iVar3 = FUN_0058e8e0(), iVar3 != 0)) {
          QString::QString(local_10);
          local_14 = FamRT::CUniversalString::vftable;
          uVar4 = FUN_0058e8e0();
          cVar1 = FUN_0052df20(uVar4);
          if (cVar1 != '\0') {
            QString::QString(local_18);
            local_1c = FamRT::CUniversalString::vftable;
            uVar4 = FUN_0058eb60();
            cVar1 = FUN_0052df20(uVar4);
            if (cVar1 != '\0') {
              FUN_0058e8f0();
              iVar3 = FUN_0052e160();
              if (iVar3 != 0) {
                FUN_0058e900();
                iVar3 = FUN_0052e620();
                if (iVar3 != 0) {
                  uVar2 = FUN_0058ef90();
                  FUN_0056bb00();
                  FUN_0058efc0(uVar2,1);
                  uVar4 = FUN_0058e900();
                  FUN_0052e390(uVar4);
                  uVar4 = FUN_0058e8f0();
                  FUN_0052e000(uVar4);
                  iVar3 = FUN_0056c0f0(*(undefined4 *)(param_1 + 0x30),
                                       *(undefined4 *)(param_1 + 0x34),&local_14);
                  if (iVar3 != 0) {
                    local_20 = 0;
                    cVar1 = FUN_00575210(local_f0,param_2,&local_20);
                    if (cVar1 != '\0') {
                      LOCK();
                      if (local_20 == 0) {
                        local_20 = 0;
                      }
                      UNLOCK();
                      if (local_20 == 0) {
                        iVar3 = 0;
                      }
                      else {
                        iVar3 = local_20 + -8;
                      }
                      LOCK();
                      if (local_c == 0) {
                        local_c = 0;
                      }
                      UNLOCK();
                      cVar1 = FUN_005832a0(iVar3,param_1 + 0x38,param_2,
                                           *(undefined4 *)(param_1 + 0x18),
                                           *(undefined4 *)(param_1 + 0x1c));
                      if (cVar1 != '\0') {
                        FUN_0043dd90();
                        FUN_0056bbd0();
                        local_1c = FamRT::CUniversalString::vftable;
                        QString::~QString(local_18);
                        local_14 = FamRT::CUniversalString::vftable;
                        QString::~QString(local_10);
                        FUN_0044bcd0();
                        return 1;
                      }
                    }
                    FUN_0043dd90();
                  }
                  FUN_0056bbd0();
                }
              }
            }
            local_1c = FamRT::CUniversalString::vftable;
            QString::~QString(local_18);
          }
          local_14 = FamRT::CUniversalString::vftable;
          QString::~QString(local_10);
        }
        FUN_0044bcd0();
        return 0;
      }
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
      bVar8 = 3 < uVar7;
      uVar7 = uVar7 - 4;
    } while (bVar8);
  }
  return 0;
}

