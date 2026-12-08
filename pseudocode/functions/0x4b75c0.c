// rea decompile_all
// name: FUN_004b75c0
// address: 0x4b75c0
// body: available
// range: 0x4b75c0-0x4b7905 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b75c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined1 local_54 [48];
  QString local_24 [24];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  local_c = CONCAT31(local_c._1_3_,param_4);
  puVar4 = param_2 + ((int)param_3 - (int)param_2 >> 3);
  FUN_004b73c0(param_2,puVar4,param_3 + -1,local_c);
  puVar3 = puVar4;
  while (((param_2 < puVar3 && (cVar2 = FUN_00571dd0(*puVar3), cVar2 == '\0')) &&
         (cVar2 = FUN_00571dd0(puVar3[-1]), cVar2 == '\0'))) {
    puVar3 = puVar3 + -1;
  }
  do {
    puVar4 = puVar4 + 1;
    if ((param_3 <= puVar4) || (cVar2 = FUN_00571dd0(*puVar3), cVar2 != '\0')) break;
    cVar2 = FUN_00571dd0(*puVar4);
  } while (cVar2 == '\0');
  local_60 = puVar4;
  local_5c = puVar3;
LAB_004b767a:
  local_58 = puVar4;
  do {
    if (puVar4 < param_3) {
      do {
        cVar2 = FUN_00571dd0(*puVar4);
        if (cVar2 == '\0') {
          cVar2 = FUN_00571dd0(*puVar3);
          if (cVar2 != '\0') break;
          if (local_60 == puVar4) {
            local_60 = local_60 + 1;
          }
          else {
            uVar1 = *puVar4;
            FUN_005719a0(*local_60);
            FUN_00571ca0(uVar1);
            FUN_00571ca0(local_54);
            QString::~QString(local_24);
            FUN_0052dd10();
            local_60 = local_60 + 1;
          }
        }
        puVar4 = puVar4 + 1;
      } while (puVar4 < param_3);
      local_58 = puVar4;
    }
    if (param_2 < local_5c) {
      puVar4 = local_5c;
      do {
        puVar4 = puVar4 + -1;
        cVar2 = FUN_00571dd0(*puVar3);
        if (cVar2 == '\0') {
          cVar2 = FUN_00571dd0(*puVar4);
          if (cVar2 != '\0') break;
          puVar3 = puVar3 + -1;
          if (puVar3 != puVar4) {
            uVar1 = *puVar4;
            local_c = *puVar3;
            FUN_005719a0(local_c);
            FUN_00571ca0(uVar1);
            FUN_00571ca0(local_54);
            QString::~QString(local_24);
            FUN_0052dd10();
          }
        }
        local_5c = local_5c + -1;
      } while (param_2 < local_5c);
      puVar4 = local_58;
    }
    if (local_5c == param_2) {
      if (puVar4 == param_3) {
        param_1[1] = local_60;
        *param_1 = puVar3;
        return;
      }
      if (local_60 != puVar4) {
        uVar1 = *local_60;
        FUN_005719a0(*puVar3);
        FUN_00571ca0(uVar1);
        FUN_00571ca0(local_54);
        QString::~QString(local_24);
        FUN_0052dd10();
      }
      local_60 = local_60 + 1;
      uVar1 = *puVar4;
      FUN_005719a0(*puVar3);
      FUN_00571ca0(uVar1);
      FUN_00571ca0(local_54);
      QString::~QString(local_24);
      FUN_0052dd10();
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
      goto LAB_004b767a;
    }
    local_5c = local_5c + -1;
    if (puVar4 != param_3) break;
    puVar3 = puVar3 + -1;
    if (local_5c != puVar3) {
      local_c = *puVar3;
      FUN_005719a0(*local_5c);
      FUN_00571ca0(local_c);
      FUN_00571ca0(local_54);
      QString::~QString(local_24);
      FUN_0052dd10();
    }
    local_60 = local_60 + -1;
    local_c = *local_60;
    FUN_005719a0(*puVar3);
    FUN_00571ca0(local_c);
    FUN_00571ca0(local_54);
    QString::~QString(local_24);
    FUN_0052dd10();
  } while( true );
  local_c = *local_5c;
  FUN_005719a0(*puVar4);
  FUN_00571ca0(local_c);
  FUN_00571ca0(local_54);
  QString::~QString(local_24);
  FUN_0052dd10();
  puVar4 = puVar4 + 1;
  goto LAB_004b767a;
}

